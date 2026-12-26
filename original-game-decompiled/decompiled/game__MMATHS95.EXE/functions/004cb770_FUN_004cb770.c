
/* ==== FUN_004cb770 @ 004cb770 ==== 
 * signature: uint __stdcall FUN_004cb770(undefined4 * param_1, int * param_2)
 * body: 004cb770-004cb770
 */

uint FUN_004cb770(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar4;
  undefined2 extraout_var;
  uint uVar3;
  int iStack_218;
  short *psStack_214;
  byte abStack_210 [264];
  byte abStack_108 [264];
  
  DAT_005125be = 0;
  iStack_218 = 0;
  iVar1 = FUN_004c7fe0(param_2);
  if ((iVar1 == 0x41494643) || (iVar1 == 0x46535344)) {
    uVar3 = FUN_004ab460(29000,0x20,0);
    return uVar3 & 0xffff0000;
  }
  if (iVar1 != 0x2e414946) {
    if (iVar1 == 0x2e574156) {
      FUN_00427a30(param_2,abStack_210);
      FUN_0042a0f0(abStack_210,abStack_210);
      uVar2 = FUN_004aefb0((LPCSTR)abStack_210,&iStack_218);
      DAT_005125be = (short)uVar2;
      iVar1 = FUN_004ac470(DAT_005125be);
      DAT_005125be = (short)iVar1;
      goto LAB_004cb82f;
    }
    if (iVar1 != 0x41494646) goto LAB_004cb82f;
  }
  DAT_005125be = FUN_004bffc0(param_2,1,(int *)&psStack_214);
  if (DAT_005125be == 0) {
    DAT_005125be = FUN_004aa630(psStack_214,&iStack_218);
  }
  iVar1 = FUN_00434500(psStack_214);
LAB_004cb82f:
  uVar4 = (undefined2)((uint)iVar1 >> 0x10);
  if (iStack_218 != 0) {
    FUN_00468430(param_2,abStack_108,'\0');
    FUN_004cb700(*param_1,iStack_218,abStack_108);
    uVar4 = extraout_var;
  }
  return CONCAT22(uVar4,DAT_005125be);
}


