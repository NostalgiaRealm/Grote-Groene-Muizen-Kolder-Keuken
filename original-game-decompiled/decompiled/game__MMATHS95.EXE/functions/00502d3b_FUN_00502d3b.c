
/* ==== FUN_00502d3b @ 00502d3b ==== 
 * signature: undefined4 __cdecl FUN_00502d3b(byte * param_1, byte * param_2)
 * body: 00502d3b-00502d80
 */

undefined4 __cdecl FUN_00502d3b(byte *param_1,byte *param_2)

{
  if (DAT_0051cd9c != 0) {
    for (; (param_1 <= param_2 && (*param_1 != 0)); param_1 = param_1 + 1) {
      if ((*(byte *)((int)&DAT_0051cc98 + *param_1 + 1) & 4) != 0) {
        param_1 = param_1 + 1;
        if (param_2 == param_1) {
          return 0xffffffff;
        }
        if (*param_1 == 0) {
          return 0;
        }
      }
    }
  }
  return 0;
}


