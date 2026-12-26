
/* ==== FUN_14b8_0236 @ 14b8:0236 ==== 
 * signature: undefined __stdcall16far FUN_14b8_0236(void)
 * body: 14b8:0236-14b8:025e;14b8:0260-14b8:02ab
 */

undefined2 __stdcall16far FUN_14b8_0236(undefined1 *param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined2 in_stack_00000012;
  undefined4 *puStack0016;
  int iStack0018;
  undefined4 local_6;
  
  if (0x17 < DAT_1610_0d42) {
    if (iStack0018 != 0 || puStack0016 != (undefined4 *)0x0) {
      *_puStack0016 = 0;
    }
    return 0xffff;
  }
  uVar1 = FUN_1008_6822(_puStack0016,in_stack_00000012,0,0,param_3,0);
  local_6 = CONCAT22(in_DX,uVar1);
  if (param_2 != 0 || param_1 != (undefined1 *)0x0) {
    *param_1 = 0;
  }
  if (local_6 == 0) {
    DAT_1610_0d42 = DAT_1610_0d42 + 1;
    FUN_1210_01f8();
  }
  return uVar1;
}


