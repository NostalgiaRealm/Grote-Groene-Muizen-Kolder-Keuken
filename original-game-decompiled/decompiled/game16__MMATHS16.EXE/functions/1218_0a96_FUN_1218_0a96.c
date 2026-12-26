
/* ==== FUN_1218_0a96 @ 1218:0a96 ==== 
 * signature: undefined __stdcall16far FUN_1218_0a96(void)
 * body: 1218:0a96-1218:0b34;1218:0b36-1218:0b48
 */

undefined4 * __stdcall16far FUN_1218_0a96(ulong param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)CONCAT22(*(undefined2 *)((int)param_2 + 2),*(undefined4 **)param_2);
  FUN_1150_0416(param_1,*(undefined4 **)param_2,*(undefined2 *)((int)param_2 + 2));
  iVar1 = FUN_1088_0204();
  if (iVar1 != 0) {
    uVar3 = FUN_1018_045e(*param_2);
    puVar4 = (undefined4 *)FUN_1078_14be(param_1);
    if ((puVar4 != (undefined4 *)0x0) && (iVar1 = FUN_1088_0204(), iVar1 == 0)) {
      uVar2 = (int)(uVar3 >> 0x10);
      if ((long)param_1 < (long)uVar3) {
        uVar3 = param_1 & 0xffff;
        uVar2 = param_1._2_2_;
      }
      FUN_1120_0d42((int)uVar3,uVar2,*puVar4,*(undefined4 *)*param_2);
      FUN_1080_0e30(*param_2);
      *(undefined4 **)param_2 = (undefined4 *)puVar4;
      *(undefined2 *)((int)param_2 + 2) = (int)((ulong)puVar4 >> 0x10);
      return puVar4;
    }
    puVar4 = (undefined4 *)0x0;
  }
  return puVar4;
}


