
/* ==== FUN_004b3b20 @ 004b3b20 ==== 
 * signature: int __stdcall FUN_004b3b20(uint * param_1)
 * body: 004b3b20-004b3b82
 */

int FUN_004b3b20(uint *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  byte local_108;
  char local_107 [263];
  
  iVar2 = FUN_004b85d0(param_1,(char *)&local_108);
  if (iVar2 == 0) {
    if (local_108 == 0xff) {
      uVar3 = 0xffffffff;
      pcVar4 = local_107;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3 - 1;
    }
    else {
      uVar3 = (uint)local_108;
    }
    FUN_00431a20(*(uint **)(DAT_005125f0 + 0x5e),1,&local_108,uVar3 + 2);
  }
  return iVar2;
}


