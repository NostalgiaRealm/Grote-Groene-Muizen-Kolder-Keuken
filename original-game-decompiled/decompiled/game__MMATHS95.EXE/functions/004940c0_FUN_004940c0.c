
/* ==== FUN_004940c0 @ 004940c0 ==== 
 * signature: int __stdcall FUN_004940c0(uint param_1)
 * body: 004940c0-004940d4
 */

int FUN_004940c0(uint param_1)

{
  int iVar1;
  
  iVar1 = (int)(short)(param_1 >> 0x10);
  if ((param_1 & 0x8000) != 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


