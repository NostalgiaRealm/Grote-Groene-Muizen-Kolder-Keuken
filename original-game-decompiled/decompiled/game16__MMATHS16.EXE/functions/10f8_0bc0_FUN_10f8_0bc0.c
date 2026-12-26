
/* ==== FUN_10f8_0bc0 @ 10f8:0bc0 ==== 
 * signature: undefined __stdcall16far FUN_10f8_0bc0(void)
 * body: 10f8:0bc0-10f8:0bde;10f8:0be0-10f8:0c18;10f8:0c1a-10f8:0c55
 */

int __stdcall16far FUN_10f8_0bc0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_a;
  int iStack_8;
  int local_6;
  int iStack_4;
  
  if (*(int *)((int)*(undefined4 *)param_1 + 10) == *(int *)&DAT_1610_080c) {
    iVar3 = 1;
  }
  else {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar3 = ((int *)param_1)[1];
    uVar1 = *(undefined4 *)(*param_1 + 2);
    uVar2 = *(undefined4 *)(*param_1 + 6);
    iStack_8 = (int)((ulong)uVar1 >> 0x10);
    local_a = (int)uVar1;
    local_6 = (int)uVar2;
    iStack_4 = (int)((ulong)uVar2 >> 0x10);
    if ((((iStack_8 == 0) && (iStack_4 == 0)) && (local_a == 0)) && (local_6 == 0)) {
      iVar3 = 1;
    }
    else {
      SETRECTRGN(unaff_CS,local_6,iStack_4,local_a,iStack_8);
      iVar3 = EQUALRGN((uint *)&UINT_1610_1740,*(undefined2 *)((int)*(undefined4 *)param_1 + 10));
    }
    if (iVar3 != 0) {
      FUN_1010_0692((int *)param_1,uVar4);
    }
  }
  return iVar3;
}


