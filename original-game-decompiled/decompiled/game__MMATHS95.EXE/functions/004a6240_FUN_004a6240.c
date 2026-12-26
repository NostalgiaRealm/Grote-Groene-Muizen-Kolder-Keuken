
/* ==== FUN_004a6240 @ 004a6240 ==== 
 * signature: uint __stdcall FUN_004a6240(undefined4 * param_1)
 * body: 004a6240-004a6390
 */

uint FUN_004a6240(undefined4 *param_1)

{
  bool bVar1;
  short sVar2;
  uint *puVar3;
  undefined4 uVar4;
  int *local_8;
  undefined *local_4;
  
  bVar1 = -1 < *(short *)(*(int *)*param_1 + 0x50);
  FUN_00401700(&local_4);
  FUN_00401750(*(undefined **)(*(int *)*param_1 + 0x52));
  if (bVar1) {
    FUN_00418cd0();
    puVar3 = (uint *)FUN_00424260(*(undefined4 **)*param_1,*(undefined4 **)*param_1 + 2);
  }
  else {
    FUN_0041aac0(0,(int)*(short *)(*(int *)*param_1 + 0x3c),(int *)*param_1);
    local_8 = FUN_004938d0((int *)*param_1);
    FUN_00418cd0();
    puVar3 = FUN_00424cc0(*(undefined4 **)*param_1,*(undefined4 **)*param_1 + 2);
  }
  FUN_00418cd0();
  uVar4 = FUN_00414730();
  sVar2 = (short)uVar4;
  if (sVar2 == 0) {
    FUN_004abcd0((byte *)**(undefined4 **)(*(int *)*param_1 + 0x3e),
                 (int)*(short *)(*(int *)*param_1 + 0x3c),(int *)puVar3);
    if (bVar1) {
      *(undefined2 *)(*puVar3 + 0x18) = *(undefined2 *)(*(int *)*param_1 + 0x18);
      *(undefined2 *)(*puVar3 + 0x1a) = *(undefined2 *)(*(int *)*param_1 + 0x1a);
      *(undefined2 *)(*puVar3 + 0x4a) = *(undefined2 *)(*(int *)*param_1 + 0x4a);
      *(undefined1 *)(*puVar3 + 0x4c) = *(undefined1 *)(*(int *)*param_1 + 0x4c);
      *(undefined2 *)(*puVar3 + 0x4e) = *(undefined2 *)(*(int *)*param_1 + 0x4e);
      *(undefined2 *)(*puVar3 + 0x50) = *(undefined2 *)(*(int *)*param_1 + 0x50);
    }
    else {
      FUN_00424ef0(0,(int)*(short *)(*(int *)*param_1 + 0x3c),local_8,0,(int *)puVar3);
      FUN_0041fb50(&local_8);
    }
    *(undefined2 *)(*puVar3 + 0x3a) = *(undefined2 *)(*(int *)*param_1 + 0x3a);
    FUN_00423130((int *)puVar3);
    uVar4 = FUN_00401750(local_4);
  }
  *param_1 = puVar3;
  return CONCAT22((short)((uint)uVar4 >> 0x10),sVar2);
}


