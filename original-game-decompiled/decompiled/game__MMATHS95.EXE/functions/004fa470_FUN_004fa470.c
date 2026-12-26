
/* ==== FUN_004fa470 @ 004fa470 ==== 
 * signature: uint __stdcall FUN_004fa470(int param_1, int * param_2, int * param_3)
 * body: 004fa470-004fa4f5
 */

uint FUN_004fa470(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  piVar1 = (int *)(param_1 + 0x30);
  if (*piVar1 == 0) {
    iVar3 = FUN_004fb320(param_2,(uint *)s_XtraClassInfo_0051be8c);
    if (iVar3 == 0) {
      (**(code **)(*param_2 + 0x1c))(param_2,s_XtraClassInfo_0051be8c);
    }
    else {
      uVar4 = FUN_004fa230(param_1);
      if (uVar4 != 0) {
        return uVar4;
      }
      if (*(code **)(param_1 + 0x24) == (code *)0x0) {
        return 0x8004000a;
      }
      uVar4 = (**(code **)(param_1 + 0x24))(*puVar2,piVar1);
      if (uVar4 != 0) {
        return uVar4;
      }
    }
  }
  *param_3 = *piVar1;
  return 0;
}


