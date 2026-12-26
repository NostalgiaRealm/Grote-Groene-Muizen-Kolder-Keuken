
/* ==== FUN_15b0_036a @ 15b0:036a ==== 
 * signature: undefined __stdcall16far FUN_15b0_036a(void)
 * body: 15b0:036a-15b0:0512
 */

int __stdcall16far FUN_15b0_036a(int *param_1,int *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int in_DX;
  int *piVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  
  local_6 = 0;
  local_c = 0;
  local_a = 0;
  local_8 = 0;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  piVar8 = (int *)param_1;
  *param_1 = 0;
  piVar8[1] = 0;
  if (((int *)param_2 != (int *)0x0) || (param_2._2_2_ != 0)) {
    unaff_CS = 0x1060;
    iVar6 = FUN_1060_0590();
    *param_1 = iVar6;
    piVar8[1] = in_DX;
    if ((*param_1 != 0) || (piVar8[1] != 0)) {
      iVar6 = *param_2;
      iVar5 = ((int *)param_2)[1];
      uVar1 = *(undefined2 *)(iVar6 + 2);
      uVar2 = *(undefined2 *)(iVar6 + 4);
      uVar3 = *(undefined2 *)(iVar6 + 6);
      uVar4 = *(undefined2 *)(iVar6 + 8);
      unaff_CS = 0x1178;
      local_c = FUN_1178_0090(&local_8,unaff_SS,&local_a,unaff_SS,&local_10,unaff_SS,0xff,uVar1,
                              uVar2,uVar3,uVar4);
      if (local_c != 0) {
        if (*(int *)((int)*(undefined4 *)param_2 + 10) != 0) {
          uVar7 = GETSTOCKOBJECT(0x1178,8,local_c);
          SELECTOBJECT((uint *)&UINT_1610_1740,uVar7);
          uVar7 = GETSTOCKOBJECT((uint *)&UINT_1610_1740,4,local_c);
          SELECTOBJECT((uint *)&UINT_1610_1740,uVar7);
          FUN_15b0_0237(0x20,0xcc,0xd,(int *)param_2,param_2._2_2_,local_c);
        }
        unaff_CS = 0x11c0;
        FUN_11c0_0461(local_a,local_10,local_e,uVar1,uVar2,uVar3,uVar4,*param_1,piVar8[1]);
        local_6 = 1;
      }
    }
  }
  if (local_c != 0) {
    DELETEDC(unaff_CS,local_c);
  }
  if ((local_6 == 0) && ((*param_1 != 0 || (piVar8[1] != 0)))) {
    FUN_1060_0d6e(*param_1,piVar8[1]);
  }
  return local_6;
}


