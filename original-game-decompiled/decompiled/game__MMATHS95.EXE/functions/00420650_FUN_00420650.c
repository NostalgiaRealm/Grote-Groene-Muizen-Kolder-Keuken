
/* ==== FUN_00420650 @ 00420650 ==== 
 * signature: undefined2 __stdcall FUN_00420650(short param_1)
 * body: 00420650-0042067a
 */

undefined2 FUN_00420650(short param_1)

{
  ushort uVar1;
  
  if (((DAT_005108fc == 0) && (-1 < param_1)) && (param_1 < 0x31)) {
    return CONCAT11((char)((ushort)param_1 >> 8),1);
  }
  uVar1 = FUN_004ddfe0(0x2a);
  return uVar1 & 0xff00;
}


