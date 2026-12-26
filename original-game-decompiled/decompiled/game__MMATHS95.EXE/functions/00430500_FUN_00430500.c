
/* ==== FUN_00430500 @ 00430500 ==== 
 * signature: undefined __stdcall FUN_00430500(undefined4 param_1, char param_2, int * param_3)
 * body: 00430500-00430710
 */

void FUN_00430500(undefined4 param_1,char param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  byte local_108 [264];
  
  FUN_00410cf0((undefined4 *)
               (*(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166 + *DAT_0051a670 + -0x22));
  FUN_00410cf0((undefined4 *)
               (*(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166 + *DAT_0051a670 + -0x1e));
  FUN_0042ff30(param_3,local_108);
  FUN_004292d0(*(uint **)((int)DAT_005125f0 + 0x5e));
  *(undefined4 *)((int)DAT_005125f0 + 0x5e) = 0;
  puVar1 = FUN_00428d50(DAT_00511fe8,0x56574649,DAT_005125f0[2]);
  if (puVar1 != (uint *)0x0) {
    iVar2 = FUN_00410d10(puVar1);
    if (0 < iVar2) {
      *(uint **)((int)DAT_005125f0 + 0x5e) = puVar1;
      puVar3 = FUN_0042f0e0((int *)puVar1,3);
      *(undefined4 **)(*DAT_0051a670 + -0x22 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166) =
           puVar3;
      puVar3 = FUN_0042fd00(local_108);
      *(undefined4 **)(*DAT_0051a670 + -0x1e + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166) =
           puVar3;
      if (param_2 == '\0') {
        *(undefined4 *)(**(int **)((int)DAT_005125f0 + 0x5e) + 4) = 0;
      }
      else {
        FUN_00401030(0);
        FUN_0042f5c0(*(uint **)((int)DAT_005125f0 + 0x5e));
      }
      goto LAB_0043066c;
    }
  }
  FUN_004c0380();
LAB_0043066c:
  if (*(int *)(*DAT_0051a670 + -0x22 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166) == 0) {
    FUN_0042ff30(param_3,local_108);
    puVar3 = FUN_0042fd00(local_108);
    *(undefined4 **)(*DAT_0051a670 + -0x22 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166) =
         puVar3;
    puVar3 = FUN_0042fd00(local_108);
    *(undefined4 **)(*DAT_0051a670 + -0x1e + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166) =
         puVar3;
  }
  FUN_0042ffc0();
  return;
}


