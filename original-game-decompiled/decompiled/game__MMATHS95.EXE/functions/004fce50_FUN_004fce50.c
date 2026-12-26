
/* ==== FUN_004fce50 @ 004fce50 ==== 
 * signature: undefined __fastcall FUN_004fce50(LPCVOID param_1, uint param_2, uint param_3)
 * body: 004fce50-004fce71
 */

void __fastcall FUN_004fce50(LPCVOID param_1,uint param_2,uint param_3)

{
  if (param_3 <= *(ushort *)((int)param_1 + 0x2a)) {
    FUN_0040a810(param_1,param_2,(short)param_3);
    return;
  }
  FUN_004217d0(param_1,param_2,param_3);
  return;
}


