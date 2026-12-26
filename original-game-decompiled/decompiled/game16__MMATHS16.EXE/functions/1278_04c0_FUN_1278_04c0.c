
/* ==== FUN_1278_04c0 @ 1278:04c0 ==== 
 * signature: undefined __stdcall16far FUN_1278_04c0(void)
 * body: 1278:04c0-1278:050c;1278:050e-1278:0526
 */

void __stdcall16far FUN_1278_04c0(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 local_e [6];
  undefined2 local_8;
  long local_6;
  
  *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0;
  uVar1 = *(undefined2 *)(undefined4 *)&DAT_1610_083e;
  local_8 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_083e + 2);
  local_6 = FUN_10e0_0abc(local_e,unaff_SS,param_1);
  if (local_6 == 0) {
    *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0xff40;
  }
  else {
    *(undefined4 *)((int)local_6 + 8) = 0;
    FUN_10e0_09d6(param_1);
  }
  *(undefined2 *)(undefined4 *)&DAT_1610_083e = uVar1;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_083e + 2) = local_8;
  return;
}


