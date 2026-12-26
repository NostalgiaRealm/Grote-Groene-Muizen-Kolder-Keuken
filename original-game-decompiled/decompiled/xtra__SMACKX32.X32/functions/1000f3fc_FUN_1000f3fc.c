
/* ==== FUN_1000f3fc @ 1000f3fc ==== 
 * signature: undefined __fastcall FUN_1000f3fc(undefined4 param_1, int * param_2)
 * body: 1000f3fc-1000f3ff
 */

void __fastcall FUN_1000f3fc(undefined4 param_1,int *param_2)

{
  uint *in_EAX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint unaff_EBP;
  uint uVar1;
  uint uVar2;
  uint *unaff_ESI;
  
  DAT_10018010 = DAT_10018010 + -1;
  if (DAT_10018010 == '\0') {
    unaff_EBP = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    DAT_10018010 = ' ';
  }
  uVar1 = unaff_EBP >> 1;
  if ((unaff_EBP & 1) == 0) {
    *param_2 = 0;
    param_2[1] = (int)in_EAX;
    param_2[2] = (int)in_EAX;
    param_2[3] = (int)in_EAX;
  }
  else {
    DAT_10018010 = DAT_10018010 + -1;
    if (DAT_10018010 == '\0') {
      uVar1 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10018010 = ' ';
    }
    uVar2 = uVar1 >> 1;
    if ((uVar1 & 1) != 0) {
      FUN_1000f000();
      param_1 = extraout_ECX;
    }
    DAT_10018010 = DAT_10018010 + -1;
    if (DAT_10018010 == '\0') {
      uVar2 = *unaff_ESI;
      DAT_10018010 = ' ';
    }
    if ((uVar2 & 1) != 0) {
      FUN_1000f000();
      param_1 = extraout_ECX_00;
    }
    FUN_1000f0a0(param_1,param_2);
    FUN_1000f390(extraout_ECX_01,in_EAX);
  }
  return;
}


