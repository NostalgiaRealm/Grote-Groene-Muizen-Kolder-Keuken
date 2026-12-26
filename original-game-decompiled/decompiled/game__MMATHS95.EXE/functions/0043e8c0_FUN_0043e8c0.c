
/* ==== FUN_0043e8c0 @ 0043e8c0 ==== 
 * signature: undefined __stdcall FUN_0043e8c0(undefined4 param_1, undefined2 * param_2, undefined2 param_3, short param_4, ushort param_5, short param_6, ushort param_7, ushort param_8, int param_9)
 * body: 0043e8c0-0043e962
 */

void FUN_0043e8c0(undefined4 param_1,undefined2 *param_2,undefined2 param_3,short param_4,
                 ushort param_5,short param_6,ushort param_7,ushort param_8,int param_9)

{
  uint *puVar1;
  
  DAT_0050efa4 = param_1;
  DAT_0050ef98 = param_5 << 4;
  DAT_0050ef9c = param_2;
  DAT_0050efa0 = param_6;
  DAT_0050ef94 = param_3;
  DAT_0050ef8c = param_4;
  puVar1 = FUN_0040ac10(8000);
  if (puVar1 != (uint *)0x0) {
    DAT_0050efa8 = *puVar1;
    DAT_0050efb0 = 0;
    DAT_0050ef90 = 0;
    if (param_9 != 0) {
      FUN_00489f40(param_2,param_4,param_5,param_6);
    }
    FUN_0043e480(param_7,param_8);
    if (puVar1 != (uint *)0x0) {
      FUN_0040b0f0(puVar1);
    }
  }
  return;
}


