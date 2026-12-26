
/* ==== FUN_004da080 @ 004da080 ==== 
 * signature: undefined4 __stdcall FUN_004da080(uint * param_1, undefined2 param_2)
 * body: 004da080-004da141
 */

undefined4 FUN_004da080(uint *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0x16e:
  case 0x16f:
  case 0x171:
  case 0x172:
  case 0x173:
  case 0x174:
  case 0x183:
    uVar1 = FUN_00411c20(2,0);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  default:
    uVar1 = FUN_0044c2a0(param_1,param_2,'\0');
    return uVar1;
  case 0x178:
    uVar1 = FUN_004d9510((int *)param_1,2,(short *)&DAT_0051b4b8);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 0x179:
    uVar1 = FUN_004d9660(2,0x51b4b8);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 0x17f:
    uVar1 = FUN_004d9590((int *)param_1,2,(short *)&DAT_0051b4b8);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 0x180:
    uVar1 = FUN_00411c20(4,2);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 0x187:
    uVar1 = FUN_004d9e50((int *)param_1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 0x18c:
    uVar1 = FUN_004d9da0((int *)param_1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 0x18d:
    uVar1 = FUN_004d9f00((int *)param_1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 0x1e4:
    uVar1 = FUN_004da010();
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
}


