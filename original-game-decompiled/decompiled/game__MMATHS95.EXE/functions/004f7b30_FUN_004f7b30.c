
/* ==== FUN_004f7b30 @ 004f7b30 ==== 
 * signature: undefined __cdecl FUN_004f7b30(undefined4 param_1, int param_2, int * param_3)
 * body: 004f7b30-004f7ba1
 */

void __cdecl FUN_004f7b30(undefined4 param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 **ppuStack_20;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *local_10 [4];
  
  if (*(int *)(param_2 + 0x54) == 0) {
    pbVar1 = FUN_004f9dd0(*(int **)(param_2 + 0xc),(byte *)s_InterfaceID_0051bdec);
    *(byte **)(param_2 + 0x54) = pbVar1;
  }
  uVar4 = *(undefined4 *)(param_2 + 0x54);
  ppuStack_20 = local_10;
  uVar3 = 0x10;
  uStack_24 = 7;
  iVar2 = (**(code **)(*param_3 + 0x14))(param_3);
  if (iVar2 != 0) {
    uStack_24 = 0;
    ppuStack_20 = (undefined4 **)0x0;
    uVar3 = 0;
    uVar4 = 0;
  }
  *local_10[0] = uStack_24;
  local_10[0][1] = ppuStack_20;
  local_10[0][2] = uVar3;
  local_10[0][3] = uVar4;
  return;
}


