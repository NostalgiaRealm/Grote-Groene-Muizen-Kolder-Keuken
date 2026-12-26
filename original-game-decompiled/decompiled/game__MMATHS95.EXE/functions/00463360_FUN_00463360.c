
/* ==== FUN_00463360 @ 00463360 ==== 
 * signature: bool __stdcall FUN_00463360(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 00463360-004633c3
 */

bool FUN_00463360(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  HGLOBAL hMem;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  hMem = FUN_00412910(2,param_3 + 0x28);
  if (hMem != (HGLOBAL)0x0) {
    puVar1 = GlobalLock(hMem);
    *puVar1 = 0x28;
    *(undefined2 *)(puVar1 + 3) = 1;
    puVar1[4] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[6] = DAT_005192d0;
    puVar1[7] = DAT_005192d4;
  }
  *param_1 = hMem;
  *param_2 = puVar1;
  return hMem != (HGLOBAL)0x0;
}


