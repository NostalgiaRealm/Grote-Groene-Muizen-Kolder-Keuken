
/* ==== FUN_004e83b0 @ 004e83b0 ==== 
 * signature: undefined4 __stdcall FUN_004e83b0(int param_1)
 * body: 004e83b0-004e8452
 */

undefined4 FUN_004e83b0(int param_1)

{
  undefined2 uVar1;
  
  if (param_1 < 1) {
    if (param_1 == 0) {
      return 0;
    }
    param_1 = param_1 + 0x7ffbf82b;
    uVar1 = (undefined2)((uint)param_1 >> 0x10);
    switch(param_1) {
    case 0:
      return CONCAT22(uVar1,0x37);
    case 1:
      return CONCAT22(uVar1,0x39);
    case 2:
      return CONCAT22(uVar1,3);
    case 3:
      return CONCAT22(uVar1,0x3d);
    case 4:
      return CONCAT22(uVar1,7);
    case 5:
      return CONCAT22(uVar1,0xb);
    case 6:
      return CONCAT22(uVar1,9);
    case 7:
      return CONCAT22(uVar1,10);
    case 8:
      return CONCAT22(uVar1,0xf);
    case 9:
      return CONCAT22(uVar1,0xe);
    case 10:
      return CONCAT22(uVar1,0x1c);
    case 0xb:
      return CONCAT22(uVar1,0x14);
    case 0xc:
      return CONCAT22(uVar1,0x15);
    case 0xd:
      return CONCAT22(uVar1,0x16);
    case 0xe:
      return CONCAT22(uVar1,0x17);
    case 0xf:
      return CONCAT22(uVar1,0x18);
    case 0x10:
      return CONCAT22(uVar1,0x19);
    }
  }
  return CONCAT22((short)((uint)param_1 >> 0x10),0x61);
}


