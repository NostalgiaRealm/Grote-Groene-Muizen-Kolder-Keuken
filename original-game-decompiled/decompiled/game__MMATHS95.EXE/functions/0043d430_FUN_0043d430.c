
/* ==== FUN_0043d430 @ 0043d430 ==== 
 * signature: short __stdcall FUN_0043d430(short param_1, short param_2, ushort param_3, short param_4)
 * body: 0043d430-0043d495
 */

short FUN_0043d430(short param_1,short param_2,ushort param_3,short param_4)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar1 = param_4 + 1;
  if (param_3 < uVar1) {
    uVar3 = param_3;
    do {
      uVar2 = (uint)uVar3;
      uVar3 = uVar3 + 1;
      *DAT_0050ef68 = (&DAT_0050ef48)[(uVar2 & 3) * 2] + (int)param_1;
      DAT_0050ef68[1] = (&DAT_0050ef4c)[(uVar2 & 3) * 2] + (int)param_2;
      DAT_0050ef68 = DAT_0050ef68 + 2;
    } while (uVar3 < uVar1);
  }
  return uVar1 - param_3;
}


