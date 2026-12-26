
/* ==== FUN_1000_14b0 @ 1000:14b0 ==== 
 * signature: undefined __cdecl16near FUN_1000_14b0(void)
 * body: 1000:14b0-1000:1515
 */

void __cdecl16near FUN_1000_14b0(void)

{
  code *pcVar1;
  byte bVar2;
  byte extraout_DL;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = DAT_1008_18cc;
  do {
    if (iVar4 < 1) {
      return;
    }
    if (((undefined1 *)&DAT_1008_1310)[iVar5] != '\0') {
      bVar2 = ((undefined1 *)&DAT_1008_1310)[iVar5];
      uVar3 = (uint)bVar2;
      while (bVar2 != 0) {
        bVar2 = (byte)uVar3;
        if ((uVar3 & 1) != 0) {
          pcVar1 = (code *)swi(0x31);
          (*pcVar1)();
          iVar4 = iVar4 + -1;
          bVar2 = extraout_DL;
          if (iVar4 == 0) {
            return;
          }
        }
        uVar3 = (int)(uint)bVar2 >> 1;
        bVar2 = (byte)uVar3;
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}


