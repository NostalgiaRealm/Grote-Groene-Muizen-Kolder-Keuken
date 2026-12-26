
/* ==== FUN_00481d70 @ 00481d70 ==== 
 * signature: bool __stdcall FUN_00481d70(void)
 * body: 00481d70-00481dc1
 */

bool FUN_00481d70(void)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  FUN_0044f2a0();
  sVar1 = FUN_0044f2a0();
  uVar2 = FUN_004531d0();
  iVar3 = (int)(short)((ushort)uVar2 & 0xff);
  (*DAT_00514160)(&DAT_0050ebf1,iVar3);
  DAT_0050ebf0 = (undefined1)uVar2;
  (&DAT_0050ebf1)[iVar3] = 0;
  FUN_0044f3a0(1,sVar1,&DAT_0050ebf0);
  return (uVar2 & 1) == 0;
}


