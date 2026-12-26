
/* ==== FUN_0044f150 @ 0044f150 ==== 
 * signature: undefined __stdcall FUN_0044f150(void)
 * body: 0044f150-0044f1bb
 */

void FUN_0044f150(void)

{
  tagPOINT local_18;
  tagRECT local_10;
  
  if (DAT_00519438 == 0) {
    GetCursorPos(&local_18);
    GetWindowRect(DAT_00514408,&local_10);
    if ((((local_10.top <= local_18.y) && (local_18.y < local_10.bottom)) &&
        (local_10.left <= local_18.x)) && (local_18.x < local_10.right)) {
      FUN_0044b230();
      ShowCursor(0);
      DAT_00519438 = 1;
    }
  }
  return;
}


