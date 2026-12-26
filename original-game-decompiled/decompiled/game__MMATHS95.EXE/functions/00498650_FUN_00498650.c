
/* ==== FUN_00498650 @ 00498650 ==== 
 * signature: undefined __stdcall FUN_00498650(int param_1)
 * body: 00498650-004986ce
 */

void FUN_00498650(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  bool bVar5;
  
  uVar4 = 6;
  do {
    piVar1 = (int *)FUN_00402eb0(param_1,uVar4,'\n');
    if (piVar1 != (int *)0x0) {
      uVar2 = FUN_00498540(param_1,uVar4);
      if ((char)uVar2 != '\0') {
        uVar3 = FUN_004988f0(piVar1);
        if ((char)uVar3 != '\0') {
          if ((short)uVar4 < 0x40) {
            bVar5 = (*(uint *)(((short)(uVar4 & 0xffe7) >> 3) + 0x1444 + param_1) &
                    1 << ((byte)uVar4 & 0x1f)) != 0;
          }
          else {
            bVar5 = false;
          }
          FUN_00499280(piVar1,!bVar5);
        }
      }
    }
    uVar4 = uVar4 + 1;
  } while ((short)uVar4 < 0x36);
  return;
}


