
/* ==== FUN_00503d9c @ 00503d9c ==== 
 * signature: undefined4 __fastcall FUN_00503d9c(undefined4 param_1, undefined1 param_2)
 * body: 00503d9c-00503dac;00503df2-00503e09
 */

undefined4 __fastcall FUN_00503d9c(undefined4 param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 extraout_ECX;
  undefined1 extraout_DL;
  undefined1 extraout_DL_00;
  int unaff_EBP;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  unkbyte10 extraout_ST1;
  float10 fVar4;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var5;
  float10 extraout_ST1_01;
  uint5 uVar6;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xfe;
  if ((char)((uint)param_1 >> 8) != '\0') {
    iVar2 = FUN_00503f3d();
    if (iVar2 == 0) {
      if (*(char *)(unaff_EBP + -0x90) < '\x01') {
        *(undefined1 *)(unaff_EBP + -0x90) = 1;
      }
      return 0;
    }
    uVar3 = (ushort)(byte)extraout_ECX;
    if (iVar2 != 2) {
      uVar3 = CONCAT11(0xff,(byte)extraout_ECX);
    }
    param_1 = CONCAT22((short)((uint)extraout_ECX >> 0x10),uVar3);
    in_ST1 = ABS(extraout_ST1_01);
    param_2 = extraout_DL_00;
  }
  log2(in_ST1);
  uVar6 = FUN_00503efa(param_1,param_2);
  fVar4 = (float10)1 + extraout_ST0;
  Var5 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_0051c2b0 == 1) {
      uVar1 = FUN_004fdf01();
      uVar6 = CONCAT14(extraout_DL,uVar1);
      fVar4 = extraout_ST0_00;
      Var5 = extraout_ST1_00;
    }
    else {
      fVar4 = (float10)1 / fVar4;
    }
  }
  if ((uVar6 & 0x4000000000) == 0) {
    fscale(fVar4,Var5);
  }
  return (int)uVar6;
}


