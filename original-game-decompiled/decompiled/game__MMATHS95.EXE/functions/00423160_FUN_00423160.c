
/* ==== FUN_00423160 @ 00423160 ==== 
 * signature: undefined __stdcall FUN_00423160(undefined4 * param_1, int * param_2)
 * body: 00423160-004231dd
 */

void FUN_00423160(undefined4 *param_1,int *param_2)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_4;
  
  if (param_2 != (int *)0x0) {
    local_4 = *(undefined4 *)(*param_2 + 0x3e);
    FUN_0041fb50(&local_4);
    iVar3 = FUN_00402540((int)param_1);
    if (32000 < iVar3) {
      FUN_00422200(param_1,32000);
    }
    *(undefined4 **)(*param_2 + 0x3e) = param_1;
    uVar1 = FUN_00402540((int)param_1);
    *(undefined2 *)(*param_2 + 0x3c) = uVar1;
    piVar4 = (int *)FUN_00415cc0(param_2);
    if (piVar4 != (int *)0x0) {
      FUN_00422200(piVar4,0x1c);
      *(undefined2 *)*piVar4 = 1;
      sVar2 = FUN_00402540((int)param_1);
      *(short *)(*piVar4 + 0x18) = sVar2 + 1;
    }
  }
  return;
}


