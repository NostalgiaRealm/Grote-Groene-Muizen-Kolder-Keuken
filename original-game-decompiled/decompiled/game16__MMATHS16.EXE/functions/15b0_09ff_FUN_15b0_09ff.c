
/* ==== FUN_15b0_09ff @ 15b0:09ff ==== 
 * signature: undefined __stdcall16far FUN_15b0_09ff(void)
 * body: 15b0:09ff-15b0:0b21
 */

bool __stdcall16far FUN_15b0_09ff(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  bool bVar6;
  undefined1 local_14 [10];
  int local_a;
  undefined2 local_8;
  uint local_6;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_1;
  if ((*(int *)(iVar4 + 0xc) == 0) && (*(int *)(iVar4 + 0xe) == 0)) {
    bVar6 = true;
  }
  else {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    FUN_1148_13ed(&local_a,unaff_SS,local_14,unaff_SS,*param_1,((int *)param_1)[1]);
    local_6 = FUN_1028_0e18(*param_1 + 2,((int *)param_1)[1],param_2,param_3);
    local_6 = local_6 & 0xff;
    if (local_6 == 0) {
      bVar6 = false;
    }
    else {
      iVar4 = FUN_1018_00d4(1,*(undefined2 *)((int)local_14._0_4_ + 4));
      uVar1 = param_2 - *(int *)((int)*(undefined4 *)param_1 + 2);
      param_3 = param_3 - *(int *)((int)*(undefined4 *)param_1 + 4);
      uVar2 = *(uint *)((int)local_14._0_4_ + 8);
      iVar3 = uVar2 - uVar1;
      iVar4 = FUN_1008_0172(iVar3 + -1,
                            ((*(int *)((int)local_14._0_4_ + 10) - ((int)uVar1 >> 0xf)) -
                            (uint)(uVar2 < uVar1)) + -1 + (uint)(iVar3 != 0),iVar4,iVar4 >> 0xf);
      bVar6 = ((uint)*(byte *)(local_a + iVar4 + (param_3 >> 3)) &
              1 << (7 - ((byte)param_3 & 7) & 0x1f)) == 0;
    }
  }
  return bVar6;
}


