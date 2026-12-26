
/* ==== FUN_00470200 @ 00470200 ==== 
 * signature: undefined4 __stdcall FUN_00470200(int param_1)
 * body: 00470200-00470238
 */

undefined4 FUN_00470200(int param_1)

{
  if (param_1 == 0x4449544c) {
    return 0xc56de589;
  }
  if (param_1 != 0x444c4f47) {
    if (param_1 != 0x50494354) {
      return 0xb2c79309;
    }
    return 0x1dd20a05;
  }
  return 0xc56db617;
}


