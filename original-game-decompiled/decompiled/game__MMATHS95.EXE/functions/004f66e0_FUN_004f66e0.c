
/* ==== FUN_004f66e0 @ 004f66e0 ==== 
 * signature: undefined4 __cdecl FUN_004f66e0(int param_1)
 * body: 004f66e0-004f66f8
 */

undefined4 __cdecl FUN_004f66e0(int param_1)

{
  if (*(char *)(param_1 + 0x2c) == '\x01') {
    CoUninitialize();
    *(undefined1 *)(param_1 + 0x2c) = 0;
  }
  return 0;
}


