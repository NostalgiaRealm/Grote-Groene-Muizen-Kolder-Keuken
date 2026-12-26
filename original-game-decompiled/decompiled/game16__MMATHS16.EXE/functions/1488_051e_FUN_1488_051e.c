
/* ==== FUN_1488_051e @ 1488:051e ==== 
 * signature: undefined __stdcall16far FUN_1488_051e(void)
 * body: 1488:051e-1488:059e;1488:05a0-1488:05df
 */

undefined4 __stdcall16far FUN_1488_051e(undefined4 param_1)

{
  char cVar1;
  long lVar2;
  undefined4 uVar3;
  
  if ((((int)param_1 != 0) || (param_1._2_2_ != 0)) &&
     (cVar1 = FUN_1198_126c(*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 +
                            *DAT_1610_0cc8 + -0x138,((int *)DAT_1610_0cc8)[1],param_1),
     cVar1 == '\0')) {
    lVar2 = FUN_11c0_07f6(1,0,0,param_1);
    if (lVar2 == 0) {
      return 0;
    }
    uVar3 = FUN_1178_1242(1,0x400,0,0x56574346,lVar2);
    FUN_1198_06c0(lVar2);
    return uVar3;
  }
  uVar3 = FUN_1178_1242(1,0x400,0,0x56574346,
                        *(undefined4 *)
                         ((int)*(undefined4 *)DAT_1610_0cc8 +
                          *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + -0x146));
  return uVar3;
}


