
/* ==== FUN_15b0_0513 @ 15b0:0513 ==== 
 * signature: undefined __stdcall16far FUN_15b0_0513(void)
 * body: 15b0:0513-15b0:0663
 */

void __stdcall16far
FUN_15b0_0513(undefined2 param_1,int param_2,int param_3,int *param_4,int param_5,int *param_6,
             int param_7)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_36 [8];
  undefined4 local_2e;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined4 local_12;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_6;
  
  local_6 = 0;
  local_1c = 0;
  local_e = 0;
  local_c = 0;
  local_12 = (int *)CONCAT22(param_7,param_6);
  local_2e = (int *)CONCAT22(param_5,param_4);
  if ((((param_6 != (int *)0x0) || (param_7 != 0)) && ((param_4 != (int *)0x0 || (param_5 != 0))))
     && ((param_2 != 0 || (param_3 != 0)))) {
    iVar1 = *local_12;
    iVar2 = param_6[1];
    local_26 = *(undefined2 *)(iVar1 + 2);
    local_24 = *(undefined2 *)(iVar1 + 4);
    local_22 = *(undefined2 *)(iVar1 + 6);
    local_20 = *(undefined2 *)(iVar1 + 8);
    iVar1 = *local_2e;
    iVar2 = param_4[1];
    local_1a = *(undefined2 *)(iVar1 + 2);
    local_18 = *(undefined2 *)(iVar1 + 4);
    local_16 = *(undefined2 *)(iVar1 + 6);
    local_14 = *(undefined2 *)(iVar1 + 8);
    FUN_1010_0d48(0,0,0,0,local_36,unaff_SS);
    FUN_15b0_0736();
    return;
  }
  return;
}


