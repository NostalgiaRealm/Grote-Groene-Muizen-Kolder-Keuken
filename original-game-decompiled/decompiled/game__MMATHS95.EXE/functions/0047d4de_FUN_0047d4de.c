
/* ==== FUN_0047d4de @ 0047d4de ==== 
 * signature: undefined __stdcall FUN_0047d4de(byte * param_1, int * param_2, short param_3)
 * body: 0047d4de-0047d51b
 */

void FUN_0047d4de(byte *param_1,int *param_2,short param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = 0x80;
  bVar2 = 0;
  while( true ) {
    if (*param_2 != 0xffffff) {
      bVar2 = bVar2 | bVar3;
    }
    param_3 = param_3 + -1;
    if (param_3 == 0) break;
    param_2 = param_2 + 1;
    bVar1 = bVar3 << 7;
    bVar3 = bVar3 >> 1 | bVar1;
    if (bVar1 != 0) {
      *param_1 = bVar2;
      param_1 = param_1 + 1;
      bVar2 = 0;
    }
  }
  *param_1 = bVar2;
  return;
}


