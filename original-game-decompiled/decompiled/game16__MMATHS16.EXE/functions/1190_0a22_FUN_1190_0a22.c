
/* ==== FUN_1190_0a22 @ 1190:0a22 ==== 
 * signature: undefined __stdcall16far FUN_1190_0a22(void)
 * body: 1190:0a22-1190:0a6d
 */

void __stdcall16far FUN_1190_0a22(void)

{
  uint uVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  uVar1 = GETDEVICECAPS(unaff_CS,0x26);
  DAT_1610_2db4 = (uint)((uVar1 & 0x200) != 0);
  DAT_1610_2db2 = (uint)((uVar1 & 0x80) != 0);
  lVar2 = FUN_1070_0000(0,0x15);
  DAT_1610_2db0 = (uint)(lVar2 != 0);
  return;
}


