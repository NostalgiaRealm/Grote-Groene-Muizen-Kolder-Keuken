
/* ==== FUN_004ebe10 @ 004ebe10 ==== 
 * signature: undefined __stdcall FUN_004ebe10(byte * param_1)
 * body: 004ebe10-004ebe82
 */

void FUN_004ebe10(byte *param_1)

{
  undefined *local_10c;
  byte local_108 [264];
  
  FUN_00427d00(param_1,local_108);
  FUN_004651c0();
  FUN_00437850(&DAT_00519b60,1,local_108);
  local_108[1] = 0;
  FUN_00405260(4);
  if (DAT_00512aba != '\0') {
    FUN_004651d0();
  }
  FUN_00401700(&local_10c);
  FUN_004732a0();
  FUN_00401750(local_10c);
  FUN_00405260(0);
  return;
}


