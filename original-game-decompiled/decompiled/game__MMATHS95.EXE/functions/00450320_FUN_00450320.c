
/* ==== FUN_00450320 @ 00450320 ==== 
 * signature: undefined __stdcall FUN_00450320(undefined4 param_1, int * param_2)
 * body: 00450320-004503ce
 */

void FUN_00450320(undefined4 param_1,int *param_2)

{
  short sVar1;
  undefined4 *puVar2;
  size_t sVar3;
  byte local_108 [264];
  
  puVar2 = (undefined4 *)FUN_004010c0(param_1);
  sVar3 = FUN_00438eb0(puVar2,2,local_108,0x106);
  if (sVar3 == 0) {
    local_108[1] = 0;
    local_108[0] = 0;
  }
  sVar1 = 2;
  if ((*(ushort *)(puVar2 + 3) & 0x240) != 0) {
    sVar1 = *(short *)(*DAT_0051a670 + 0x10 +
                      *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166);
  }
  FUN_00427cc0(param_2,local_108,sVar1);
  FUN_00438eb0(puVar2,3,local_108,0x106);
  FUN_00429570(param_2,local_108);
  return;
}


