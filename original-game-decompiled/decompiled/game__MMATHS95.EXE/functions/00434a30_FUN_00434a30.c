
/* ==== FUN_00434a30 @ 00434a30 ==== 
 * signature: undefined __stdcall FUN_00434a30(int param_1, undefined1 param_2)
 * body: 00434a30-00434a78
 */

void FUN_00434a30(int param_1,undefined1 param_2)

{
  switch(param_2) {
  case 0:
    *(undefined4 *)(param_1 + 10) = 0;
    return;
  case 1:
    *(undefined4 *)(param_1 + 10) = 0x8000;
    return;
  case 2:
    *(undefined4 *)(param_1 + 10) = 0x8101;
    return;
  case 3:
  case 4:
    *(undefined4 *)(param_1 + 10) = 0x8102;
  }
  return;
}


