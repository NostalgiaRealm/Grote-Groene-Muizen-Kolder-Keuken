
/* ==== FUN_0049f0d0 @ 0049f0d0 ==== 
 * signature: undefined4 __stdcall FUN_0049f0d0(undefined4 * param_1, uint param_2)
 * body: 0049f0d0-0049f156
 */

undefined4 FUN_0049f0d0(undefined4 *param_1,uint param_2)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0x238;
  }
  if (param_2 < 0x238) {
    return 0;
  }
  param_1[1] = 0x63646976;
  param_1[2] = 0x5243414d;
  *param_1 = 0x238;
  param_1[3] = 0x10;
  param_1[4] = 0x10000;
  param_1[5] = 0x104;
  MultiByteToWideChar(0,1,s_Macromedia_Composition_Engine_005198e8,0x1e,(LPWSTR)(param_1 + 0xe),
                      0x100);
  MultiByteToWideChar(0,1,s_Macromedia_Director_00519908,0x14,(LPWSTR)(param_1 + 6),0x20);
  return 0x238;
}


