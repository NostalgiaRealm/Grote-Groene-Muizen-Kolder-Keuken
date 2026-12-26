
/* ==== FUN_0040bcb0 @ 0040bcb0 ==== 
 * signature: undefined4 __stdcall FUN_0040bcb0(short param_1, uint param_2)
 * body: 0040bcb0-0040bd1c
 */

undefined4 FUN_0040bcb0(short param_1,uint param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((param_2 & 0xffff) - 1 >> 0x10);
  switch(param_2 & 0xffff) {
  case 1:
    return CONCAT22(uVar1,param_1 >> 3);
  case 2:
    return CONCAT22(uVar1,param_1 >> 2);
  default:
    return CONCAT22(uVar1,param_1);
  case 4:
    return CONCAT22(uVar1,param_1 >> 1);
  case 0x10:
    return CONCAT22(uVar1,param_1 * 2);
  case 0x18:
    return CONCAT22(uVar1,param_1 * 3);
  case 0x20:
    return CONCAT22(uVar1,param_1 << 2);
  }
}


