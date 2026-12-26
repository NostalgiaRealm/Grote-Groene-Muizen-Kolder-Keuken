
/* ==== FUN_004bfed0 @ 004bfed0 ==== 
 * signature: undefined4 __stdcall FUN_004bfed0(HWND param_1, LONG * param_2)
 * body: 004bfed0-004bff09
 */

undefined4 FUN_004bfed0(HWND param_1,LONG *param_2)

{
  tagRECT local_10;
  
  GetClientRect(param_1,&local_10);
  *param_2 = local_10.top;
  param_2[1] = local_10.left;
  param_2[2] = local_10.bottom;
  param_2[3] = local_10.right;
  return 0;
}


