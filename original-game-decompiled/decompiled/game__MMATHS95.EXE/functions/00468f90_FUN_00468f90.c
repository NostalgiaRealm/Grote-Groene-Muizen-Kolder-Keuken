
/* ==== FUN_00468f90 @ 00468f90 ==== 
 * signature: undefined __stdcall FUN_00468f90(void)
 * body: 00468f90-00469018
 */

void FUN_00468f90(void)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int extraout_EAX;
  undefined4 extraout_EAX_00;
  uint *puVar4;
  short sVar5;
  
  sVar2 = FUN_00470140();
  DAT_00511078 = DAT_0051bbd8 == 0;
  iVar3 = FUN_004611a0(4);
  DAT_00511581 = 1 < iVar3;
  sVar5 = 0;
  bVar1 = false;
  puVar4 = (uint *)(uint)(ushort)(sVar2 << 8);
  do {
    puVar4 = FUN_0041b880(0x434d4150,sVar5 + (short)puVar4);
    (&DAT_00511080)[sVar5] = extraout_EAX;
    if (extraout_EAX != 0) {
      bVar1 = true;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 0x100);
  if (!bVar1) {
    FUN_0041b880(0x434d4150,0);
    DAT_00511078 = 1;
    DAT_00511080 = extraout_EAX_00;
  }
  return;
}


