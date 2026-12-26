
/* ==== FUN_00460710 @ 00460710 ==== 
 * signature: undefined __stdcall FUN_00460710(void)
 * body: 00460710-00460756
 */

void FUN_00460710(void)

{
  HGDIOBJ ho;
  short sVar1;
  
  sVar1 = 0;
  do {
    ho = (HGDIOBJ)(&DAT_00513830)[sVar1];
    if (ho != (HGDIOBJ)0x0) {
      DeleteObject(ho);
      (&DAT_00513830)[sVar1] = 0;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 5);
  if (DAT_0051899c != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0051899c);
    DAT_0051899c = (HGDIOBJ)0x0;
  }
  return;
}


