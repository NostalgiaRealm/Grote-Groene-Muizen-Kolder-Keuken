
/* ==== FUN_1510_1950 @ 1510:1950 ==== 
 * signature: undefined __stdcall16far FUN_1510_1950(void)
 * body: 1510:1950-1510:199b
 */

void __stdcall16far FUN_1510_1950(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar1 = DAT_1610_2168;
  local_e = (undefined4 *)CONCAT22(DAT_1610_2168,(undefined4 *)0x886c);
  if (*(long *)0x886c == 0) {
    uVar2 = FUN_1290_06a6();
    *(undefined2 *)local_e = uVar2;
    *(undefined2 *)0x886e = in_DX;
  }
  local_a = 6;
  local_6 = param_1;
  FUN_12e0_1794(&local_a,unaff_SS,*local_e);
  return;
}


