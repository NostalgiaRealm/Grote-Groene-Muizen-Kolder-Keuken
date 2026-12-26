
/* ==== FUN_00486ef0 @ 00486ef0 ==== 
 * signature: undefined __stdcall FUN_00486ef0(ushort param_1)
 * body: 00486ef0-00486f99
 */

void FUN_00486ef0(ushort param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  ushort local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  puVar3 = &DAT_0050ede0;
  puVar1 = DAT_0050eee8;
  if (0x100 < param_1) {
    param_1 = 0x100;
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    local_8 = CONCAT11(puVar1[2],puVar1[2]);
    local_6 = CONCAT11(puVar1[1],puVar1[1]);
    local_4 = CONCAT11(*puVar1,*puVar1);
    iVar2 = FUN_00409cc0(DAT_0050eef0,&local_8);
    *puVar3 = (char)iVar2;
    puVar3 = puVar3 + 1;
    puVar1 = puVar1 + 4;
  }
  return;
}


