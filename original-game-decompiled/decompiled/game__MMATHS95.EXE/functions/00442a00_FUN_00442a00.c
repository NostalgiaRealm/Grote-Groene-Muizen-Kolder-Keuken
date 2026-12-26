
/* ==== FUN_00442a00 @ 00442a00 ==== 
 * signature: undefined __stdcall FUN_00442a00(short param_1, int param_2)
 * body: 00442a00-00442b5b
 */

void FUN_00442a00(short param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  byte local_108 [264];
  
  iVar1 = param_1 * 0x18;
  iVar2 = *DAT_0051a670 + -0x152 + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166;
  if ((iVar2 != 0) && (piVar5 = (int *)(iVar2 + 0x150), *piVar5 == 0)) {
    puVar3 = FUN_00428d50(DAT_00511fe8,0x43696e66,param_2);
    if (puVar3 != (uint *)0x0) {
      FUN_0042f150((int *)puVar3);
      *piVar5 = (int)puVar3;
      puVar4 = FUN_0042f0e0((int *)puVar3,3);
      *(undefined4 **)
       (*DAT_0051a670 + -0x22 + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166) = puVar4;
      FUN_00410cf0(piVar5);
    }
    FUN_00410cf0((undefined4 *)
                 (*(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166 + *DAT_0051a670 + -0x1e));
    FUN_0042ff30((int *)(*(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166 + *DAT_0051a670 +
                        -0x138),local_108);
    puVar4 = FUN_0042fd00(local_108);
    *(undefined4 **)(*DAT_0051a670 + -0x1e + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166)
         = puVar4;
  }
  return;
}


