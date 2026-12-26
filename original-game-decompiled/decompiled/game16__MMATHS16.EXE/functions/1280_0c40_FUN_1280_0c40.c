
/* ==== FUN_1280_0c40 @ 1280:0c40 ==== 
 * signature: undefined __stdcall16far FUN_1280_0c40(void)
 * body: 1280:0c40-1280:0c8e
 */

undefined2 __stdcall16far FUN_1280_0c40(undefined1 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 in_AX;
  undefined1 uVar2;
  undefined2 uVar1;
  undefined1 extraout_AH;
  
  uVar2 = (undefined1)((uint)in_AX >> 8);
  if (*(char *)((int)*param_2 + 0x47) == '\0') {
    if ((*(char *)((int)*param_2 + 0x48) == '\0') &&
       (uVar1 = FUN_1280_0702(param_2,param_3), (char)uVar1 == '\0')) {
      return uVar1;
    }
    FUN_1280_09d2(0,param_1,param_2,param_3);
    *(undefined1 *)((int)*param_2 + 0x47) = 1;
    uVar2 = extraout_AH;
  }
  return CONCAT11(uVar2,1);
}


