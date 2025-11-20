#include <stdio.h>

int main(void)
{
  /* BMP 2x2, 24 bits, sem compressão */
  const unsigned char bmp[] = {
      /* --- Cabeçalho BMP (14 bytes) --- */
      0x42, 0x4D,             /* 'B', 'M' */
      0x46, 0x00, 0x00, 0x00, /* tamanho do ficheiro = 70 bytes */
      0x00, 0x00,             /* reservado */
      0x00, 0x00,             /* reservado */
      0x36, 0x00, 0x00, 0x00, /* offset para os dados de píxeis = 54 */

      /* --- DIB header (BITMAPINFOHEADER, 40 bytes) --- */
      0x28, 0x00, 0x00, 0x00, /* tamanho deste header = 40 */
      0x02, 0x00, 0x00, 0x00, /* largura = 2 */
      0x02, 0x00, 0x00, 0x00, /* altura  = 2 */
      0x01, 0x00,             /* planos = 1 */
      0x18, 0x00,             /* bits/pixel = 24 (RGB) */
      0x00, 0x00, 0x00, 0x00, /* compressão = 0 (BI_RGB, sem compressão) */
      0x10, 0x00, 0x00, 0x00, /* tamanho dos dados de imagem = 16 bytes */
      0x13, 0x0B, 0x00, 0x00, /* resolução horizontal (2835 px/m ~ 72 dpi) */
      0x13, 0x0B, 0x00, 0x00, /* resolução vertical   (2835 px/m) */
      0x00, 0x00, 0x00, 0x00, /* número de cores na paleta = 0 */
      0x00, 0x00, 0x00, 0x00, /* cores importantes = 0 */

      /* --- Dados dos píxeis (16 bytes) --- */
      /*
       * Ordem das linhas no ficheiro: de BAIXO para CIMA.
       * Cada píxel é B,G,R e cada linha é alinhada a múltiplos de 4 bytes.
       *
       * Linha inferior (primeira no ficheiro):
       *   [ Azul | Branco ]
       *     Azul   = FF 00 00 (B,G,R)
       *     Branco = FF FF FF
       *     Padding = 00 00
       */
      0xFF, 0x00, 0x00, /* Azul   */
      0xFF, 0xFF, 0xFF, /* Branco */
      0x00, 0x00,       /* padding */

      /*
       * Linha superior (segunda no ficheiro):
       *   [ Vermelho | Verde ]
       *     Vermelho = 00 00 FF
       *     Verde    = 00 FF 00
       *     Padding  = 00 00
       */
      0x00, 0x00, 0xFF, /* Vermelho */
      0x00, 0xFF, 0x00, /* Verde    */
      0x00, 0x00        /* padding  */
  };

  FILE *f = fopen("imagem.bmp", "wb");
  if (!f) {
    perror("Erro a abrir ficheiro");
    return 1;
  }

  size_t written = fwrite(bmp, 1, sizeof(bmp), f);
  fclose(f);

  if (written != sizeof(bmp)) {
    fprintf(stderr, "Erro a escrever o ficheiro (escreveu %zu bytes)\n",
            written);
    return 1;
  }

  printf("Ficheiro imagem.bmp gerado com sucesso (%zu bytes).\n", written);
  return 0;
}
