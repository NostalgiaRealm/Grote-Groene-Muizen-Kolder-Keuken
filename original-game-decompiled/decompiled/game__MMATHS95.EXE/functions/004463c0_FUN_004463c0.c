
/* ==== FUN_004463c0 @ 004463c0 ==== 
 * signature: undefined __stdcall FUN_004463c0(void)
 * body: 004463c0-00446423
 */

void FUN_004463c0(void)

{
  ushort uVar1;
  int local_110 [2];
  byte local_108 [264];
  
  local_108[1] = 0;
  local_108[0] = 0;
  uVar1 = *(ushort *)(*DAT_0051086c + DAT_0051087c * -8 + 4 + DAT_00510874);
  if (DAT_00511580 == '\0') {
    uVar1 = uVar1 & 0xff;
  }
  FUN_00445470(local_108,uVar1);
  FUN_0041cc80(local_110,local_108);
  FUN_004106f0(local_110);
  return;
}


