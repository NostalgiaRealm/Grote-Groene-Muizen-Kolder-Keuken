
/* ==== FUN_14c8_01d4 @ 14c8:01d4 ==== 
 * signature: undefined __stdcall16far FUN_14c8_01d4(void)
 * body: 14c8:01d4-14c8:020d
 */

int __stdcall16far FUN_14c8_01d4(ulong param_1,undefined2 param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = 0x100 << ((byte)(param_3 >> 1) & 0x1f);
  if (0x2b11 < param_1) {
    iVar1 = (int)((qword)param_1 / 11000) * iVar1;
  }
  return iVar1;
}


