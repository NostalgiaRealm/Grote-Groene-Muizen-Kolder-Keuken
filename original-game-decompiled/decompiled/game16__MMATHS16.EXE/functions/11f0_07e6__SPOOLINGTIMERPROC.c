
/* ==== _SPOOLINGTIMERPROC @ 11f0:07e6 ==== 
 * signature: undefined __stdcall16far _SPOOLINGTIMERPROC(void)
 * body: 11f0:07e6-11f0:0844;11f0:0846-11f0:0874
 */

void __stdcall16far _SPOOLINGTIMERPROC(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 local_4;
  
  if (DAT_1610_0ad2 == 0) {
    DAT_1610_0ad2 = 1;
    uVar4 = 0;
    uVar5 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
    iVar2 = (int)DAT_1610_2a68;
    if (*(int *)(iVar2 + 4) != 0) {
      local_4 = 0;
      do {
        iVar2 = iVar2 + local_4;
        iVar3 = iVar2 + 6;
        if (*(int *)(iVar2 + 10) != 0) {
          if (*(int *)(iVar2 + 0x30) == 0) {
            FUN_1210_1636(*(undefined4 *)(iVar2 + 0xc0),iVar3,uVar5);
          }
          else if (*(long *)(iVar2 + 0x68) != 0) {
            cVar1 = FUN_11c0_02aa(iVar3,uVar5);
            if (cVar1 != '\0') {
              FUN_1210_005c(iVar3,uVar5);
            }
          }
        }
        local_4 = local_4 + 0xee;
        uVar4 = uVar4 + 1;
        uVar5 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
        iVar2 = (int)DAT_1610_2a68;
      } while (uVar4 < *(uint *)(iVar2 + 4));
    }
    DAT_1610_0ad2 = 0;
  }
  return;
}


