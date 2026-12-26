
/* ==== FUN_12d8_216c @ 12d8:216c ==== 
 * signature: undefined __cdecl16far FUN_12d8_216c(void)
 * body: 12d8:216c-12d8:21d6
 */

undefined2 __cdecl16far FUN_12d8_216c(void)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_SS;
  bool bVar3;
  undefined1 local_16 [4];
  undefined1 local_12 [4];
  undefined1 local_e [4];
  undefined1 local_a [4];
  undefined1 local_6 [4];
  
  FUN_1130_0c04(local_16,unaff_SS,local_12,unaff_SS,local_e,unaff_SS,local_a,unaff_SS,local_6,
                unaff_SS);
  uVar1 = FUN_1288_0b28(400,0x4c20,0x1608,0xd24,0x1610);
  DAT_1610_2858 = (int)((ulong)uVar1 * 1000 >> 0x10);
  DAT_1610_2856 = (int)((ulong)uVar1 * 1000);
  iVar2 = FUN_1288_0b28(1,0x4c2c,0x1608,0xd2b,0x1610);
  if (iVar2 != 0) {
    bVar3 = DAT_1610_2856 != 0;
    DAT_1610_2856 = -DAT_1610_2856;
    DAT_1610_2858 = -(DAT_1610_2858 + (uint)bVar3);
  }
  FUN_1130_0d2a();
  return 0;
}


