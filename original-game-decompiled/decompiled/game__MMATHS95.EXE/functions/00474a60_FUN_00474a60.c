
/* ==== FUN_00474a60 @ 00474a60 ==== 
 * signature: undefined4 __stdcall FUN_00474a60(HWND param_1, HWND param_2)
 * body: 00474a60-00474abe
 */

undefined4 FUN_00474a60(HWND param_1,HWND param_2)

{
  tagRECT local_20;
  tagRECT local_10;
  
  GetWindowRect(param_1,&local_10);
  GetWindowRect(param_2,&local_20);
  if ((((local_10.left <= local_20.left) && (local_20.right <= local_10.right)) &&
      (local_10.top <= local_20.top)) && (local_20.bottom <= local_10.bottom)) {
    return 1;
  }
  return 0;
}


