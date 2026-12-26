
/* ==== FUN_004de0d0 @ 004de0d0 ==== 
 * signature: undefined4 __stdcall FUN_004de0d0(int * param_1, undefined2 * param_2)
 * body: 004de0d0-004de159
 */

undefined4 FUN_004de0d0(int *param_1,undefined2 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  byte local_108;
  char local_107 [263];
  
  uVar4 = *param_1;
  if (uVar4 == 8) {
    iVar2 = param_1[1];
    *param_2 = (short)iVar2;
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  if (uVar4 != 1) {
    return uVar4 & 0xffffff00;
  }
  FUN_00414420((undefined4 *)param_1[1],&local_108);
  if (local_108 == 0xff) {
    uVar4 = 0xffffffff;
    pcVar5 = local_107;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
  }
  else {
    uVar4 = (uint)local_108;
  }
  uVar3 = FUN_004dea80(local_107,uVar4);
  *param_2 = (short)uVar3;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


