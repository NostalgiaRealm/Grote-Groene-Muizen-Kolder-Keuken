
/* ==== FUN_0041ec60 @ 0041ec60 ==== 
 * signature: undefined __thiscall FUN_0041ec60(void * this, short param_1)
 * body: 0041ec60-0041ecb1
 */

void __thiscall FUN_0041ec60(void *this,short param_1)

{
  byte local_8 [8];
  
  if ((-1 < param_1) && (param_1 < 0x41)) {
    if (param_1 < 0x39) {
      FUN_0041ec00((undefined4 *)local_8,0x103,param_1);
      FUN_0041d1b0(local_8);
      return;
    }
    if (DAT_00512ab0 != '\0') {
      FUN_004c9040(this,param_1 + -0x38);
    }
  }
  return;
}


