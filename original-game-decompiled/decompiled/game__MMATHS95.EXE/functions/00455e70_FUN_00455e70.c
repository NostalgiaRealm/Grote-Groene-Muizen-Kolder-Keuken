
/* ==== FUN_00455e70 @ 00455e70 ==== 
 * signature: undefined __stdcall FUN_00455e70(short param_1, short param_2)
 * body: 00455e70-00455ee5
 */

void FUN_00455e70(short param_1,short param_2)

{
  short sVar1;
  short sVar2;
  
  sVar1 = param_1 - *(short *)(DAT_00512fec + 0x12);
  sVar2 = param_2 - *(short *)(DAT_00512fec + 0x10);
  FUN_00402190((short *)(DAT_00512fec + 0x10),sVar1,sVar2);
  FUN_00455c80(param_1,param_2);
  FUN_004260a0(*(int **)(DAT_00512fec + 0x18),sVar1,sVar2);
  FUN_0040e190(*(undefined4 **)(DAT_00512fec + 0x1c));
  if (*(short *)(DAT_005193e0 + 0x16e) != 0) {
    FUN_00484ea0();
  }
  FUN_00455a90(0,0);
  return;
}


