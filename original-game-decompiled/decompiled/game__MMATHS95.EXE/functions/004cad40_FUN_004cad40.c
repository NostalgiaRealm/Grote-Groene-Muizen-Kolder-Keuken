
/* ==== FUN_004cad40 @ 004cad40 ==== 
 * signature: int __stdcall FUN_004cad40(uint param_1, undefined4 param_2, uint param_3)
 * body: 004cad40-004cad6d
 */

int FUN_004cad40(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = 0x100 << ((byte)(param_1 >> 1) & 0x1f);
  if (0x2b11 < param_3) {
    iVar1 = (param_3 / 11000) * iVar1;
  }
  return iVar1;
}


