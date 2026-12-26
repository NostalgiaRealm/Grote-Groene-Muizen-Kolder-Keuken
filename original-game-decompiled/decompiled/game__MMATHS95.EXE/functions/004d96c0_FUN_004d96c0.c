
/* ==== FUN_004d96c0 @ 004d96c0 ==== 
 * signature: undefined4 __stdcall FUN_004d96c0(uint * param_1, undefined2 param_2)
 * body: 004d96c0-004d97a2
 */

undefined4 FUN_004d96c0(uint *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0xf2:
    uVar1 = FUN_004d9080((int *)param_1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  default:
    uVar1 = FUN_0044c2a0(param_1,param_2,'\0');
    return uVar1;
  case 0x16e:
  case 0x16f:
  case 0x171:
  case 0x172:
  case 0x173:
  case 0x174:
  case 0x183:
    uVar1 = FUN_00411c20(2,0);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 0x178:
    uVar1 = FUN_004d9510((int *)param_1,4,(short *)&DAT_0051b480);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 0x179:
    uVar1 = FUN_004d9660(4,0x51b480);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 0x17f:
    uVar1 = FUN_004d9590((int *)param_1,4,(short *)&DAT_0051b480);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 0x180:
    uVar1 = FUN_00411c20(4,4);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 0x189:
    uVar1 = FUN_004d90f0((int *)param_1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 0x18a:
    uVar1 = FUN_004d9160((int *)param_1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 0x18b:
    uVar1 = FUN_004d9210((int *)param_1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 0x18d:
    uVar1 = FUN_004d92c0((int *)param_1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 0x1e4:
    uVar1 = FUN_004d93d0();
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
}


