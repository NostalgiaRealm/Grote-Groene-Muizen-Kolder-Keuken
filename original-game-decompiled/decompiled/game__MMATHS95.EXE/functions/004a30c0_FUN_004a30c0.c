
/* ==== FUN_004a30c0 @ 004a30c0 ==== 
 * signature: undefined4 __stdcall FUN_004a30c0(int param_1)
 * body: 004a30c0-004a30dc
 */

int FUN_004a30c0(int param_1)

{
  char cVar1;
  uint3 uVar2;
  
  cVar1 = *(char *)(param_1 + 0xe);
  uVar2 = (uint3)((uint)param_1 >> 8);
  if (((cVar1 != '\x02') && (cVar1 != '\x04')) && (cVar1 != '\x06')) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}


