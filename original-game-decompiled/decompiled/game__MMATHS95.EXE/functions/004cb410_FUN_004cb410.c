
/* ==== FUN_004cb410 @ 004cb410 ==== 
 * signature: int __stdcall FUN_004cb410(byte * param_1, uint param_2, undefined2 * param_3)
 * body: 004cb410-004cb47b
 */

int FUN_004cb410(byte *param_1,uint param_2,undefined2 *param_3)

{
  uint uVar1;
  uint uVar2;
  int local_c [3];
  
  FUN_004cb180(local_c);
  uVar1 = FUN_004cb1a0(local_c,param_1,param_3,param_2 / 0x22 << 6,1,0x10);
  for (uVar2 = uVar1 >> 7; uVar2 != 0; uVar2 = uVar2 - 1) {
    FUN_004cb3c0(param_3);
    param_3 = param_3 + 0x80;
  }
  return uVar1 * 2;
}


