
/* ==== FUN_00480000 @ 00480000 ==== 
 * signature: undefined4 __fastcall FUN_00480000(undefined4 param_1, undefined2 param_2)
 * body: 00480000-00480056;00480064-00480082
 */

undefined4 __fastcall FUN_00480000(undefined4 param_1,undefined2 param_2)

{
  LRESULT LVar1;
  undefined1 *unaff_ESI;
  HWND in_stack_00000114;
  int in_stack_0000011c;
  uint in_stack_00000120;
  
  out(*unaff_ESI,param_2);
  if (in_stack_0000011c != 1) {
    if (in_stack_0000011c == 2) {
      EndDialog(in_stack_00000114,-1);
      return 0;
    }
    if (in_stack_0000011c != 0x1005) {
      return 0;
    }
    if ((in_stack_00000120 >> 0x10 & 2) == 0) {
      return 0;
    }
  }
  LVar1 = SendDlgItemMessageA(in_stack_00000114,0x1005,0x188,0,0);
  EndDialog(in_stack_00000114,(int)(short)LVar1);
  return 0;
}


