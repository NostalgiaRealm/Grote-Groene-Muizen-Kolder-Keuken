
/* ==== FUN_1130_0d2a @ 1130:0d2a ==== 
 * signature: undefined __cdecl16far FUN_1130_0d2a(void)
 * body: 1130:0d2a-1130:0de8
 */

void __cdecl16far FUN_1130_0d2a(void)

{
  uint uVar1;
  int extraout_DX;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_16 [4];
  undefined1 local_12 [4];
  uint local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_1130_0c04(&local_a,unaff_SS,&local_e,unaff_SS,local_16,unaff_SS,&local_6,unaff_SS,local_12,
                unaff_SS);
  iVar2 = extraout_DX;
  uVar1 = FUN_1130_0ca8();
  local_6 = CONCAT22(local_6._2_2_ + iVar2 + local_a._2_2_ + (uint)CARRY2(uVar1,(uint)local_a) +
                     (uint)CARRY2((uint)local_6,uVar1 + (uint)local_a),
                     (uint)local_6 + uVar1 + (uint)local_a);
  iVar2 = (local_c - DAT_1610_2858) - (uint)(local_e < DAT_1610_2856);
  DAT_1610_0d36 = CONCAT22(iVar2,local_e - DAT_1610_2856);
  if (iVar2 < 0) {
    DAT_1610_0d36 = 0;
  }
  if (local_6 - DAT_1610_0d36 < 2000000) {
    DAT_1610_0d36 = local_6 + -2000000;
  }
  uVar3 = FUN_1130_0790();
  DAT_1610_0d1a =
       CONCAT22((DAT_1610_0d36._2_2_ - (int)((ulong)uVar3 >> 0x10)) -
                (uint)((uint)DAT_1610_0d36 < (uint)uVar3),(uint)DAT_1610_0d36 - (uint)uVar3);
  DAT_1610_0d1a = DAT_1610_0d1a + (DAT_1610_2852 - local_a);
  if (0 < DAT_1610_0d34) {
    FUN_1130_0748((undefined2 *)&DAT_1610_1b58,0x2000,DAT_1610_0d36,1);
  }
  return;
}


