
/* ==== FUN_15b0_0237 @ 15b0:0237 ==== 
 * signature: undefined __stdcall16far FUN_15b0_0237(void)
 * body: 15b0:0237-15b0:0369
 */

void __stdcall16far
FUN_15b0_0237(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_c [4];
  undefined2 local_8;
  undefined2 local_6;
  
  if (*(int *)((int)*param_4 + 10) == DAT_1610_080c) {
    local_6 = SETROP2(unaff_CS,param_3);
    RECTANGLE((uint *)&UINT_1610_1740,*(int *)((int)*param_4 + 6) + 1,
              *(int *)((int)*param_4 + 8) + 1,*(undefined2 *)((int)*param_4 + 2),
              *(undefined2 *)((int)*param_4 + 4));
    SETROP2((uint *)&UINT_1610_1740,local_6);
  }
  else if (*(int *)((int)*param_4 + 10) == DAT_1610_080e) {
    FUN_1148_13ed(&local_8,unaff_SS,local_c,unaff_SS,*(undefined2 *)param_4,
                  *(undefined2 *)((int)(undefined4 *)param_4 + 2));
    uVar2 = local_c._2_2_;
    iVar1 = local_c._0_2_;
    STRETCHDIBITS(0x1148,param_1,param_2,0,iVar1,uVar2,local_8,local_6,*(undefined2 *)(iVar1 + 8),
                  *(undefined2 *)(iVar1 + 4),0,0,*(undefined2 *)(iVar1 + 8),
                  *(undefined2 *)(iVar1 + 4),*(undefined2 *)((int)*param_4 + 2),
                  *(undefined2 *)((int)*param_4 + 4));
  }
  else {
    local_6 = SETROP2(unaff_CS,param_3);
    PAINTRGN((uint *)&UINT_1610_1740,*(undefined2 *)((int)*param_4 + 10));
    SETROP2((uint *)&UINT_1610_1740,local_6);
  }
  return;
}


