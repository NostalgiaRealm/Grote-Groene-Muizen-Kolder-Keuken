
/* ==== FUN_004a9890 @ 004a9890 ==== 
 * signature: undefined1 * __stdcall FUN_004a9890(int * param_1)
 * body: 004a9890-004a98ff
 */

undefined1 * FUN_004a9890(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 local_4;
  
  puVar4 = &local_4;
  if ((int *)param_1[1] == (int *)0x0) {
    piVar1 = (int *)param_1[2];
    if (piVar1 != (int *)0x0) {
      local_4 = 0xffffffff;
      iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1);
      iVar2 = FUN_004a93e0(iVar2);
      *(short *)(param_1 + 9) = (short)iVar2;
      return (undefined1 *)puVar4;
    }
    if (*param_1 != 0) {
      puVar3 = (undefined1 *)FUN_004969e0(*param_1);
      return puVar3;
    }
    puVar3 = (undefined1 *)0x0;
  }
  else {
    puVar3 = (undefined1 *)param_1[8];
    if ((int)puVar3 < 0) {
      return (undefined1 *)(*(int *)(*(int *)param_1[1] + 8) - param_1[7]);
    }
  }
  return puVar3;
}


