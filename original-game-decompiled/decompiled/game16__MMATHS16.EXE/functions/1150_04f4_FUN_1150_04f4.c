
/* ==== FUN_1150_04f4 @ 1150:04f4 ==== 
 * signature: undefined __stdcall16far FUN_1150_04f4(void)
 * body: 1150:04f4-1150:052c;1150:052e-1150:0562
 */

void __stdcall16far FUN_1150_04f4(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)&DAT_1610_07e6 != 0) {
    iVar3 = (int)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
    iVar2 = (int)*(undefined4 *)&DAT_1610_2944;
    if (((*(int *)(iVar2 + 0x38) == 0) || (*(int *)(iVar2 + 0x38) == 8)) &&
       (-1 < *(int *)(iVar2 + 0x42))) {
      if (*(int *)(iVar2 + 6) < 0) {
        piVar1 = (int *)*(undefined4 *)(iVar2 + 0x3a);
        iVar3 = ((int *)piVar1)[1];
        iVar2 = *piVar1 + 0x14;
      }
      else {
        iVar2 = iVar2 + 0x3a;
      }
      iVar3 = FUN_1048_0803(iVar2,iVar3,(int)param_1,uVar4);
      if (iVar3 != 0) goto LAB_1150_0556;
    }
  }
  FUN_1088_002e((int)param_1,uVar4,1);
LAB_1150_0556:
  *(byte *)*(undefined4 *)&DAT_1610_2948 = *(byte *)*(undefined4 *)&DAT_1610_2948 | 0x80;
  return;
}


