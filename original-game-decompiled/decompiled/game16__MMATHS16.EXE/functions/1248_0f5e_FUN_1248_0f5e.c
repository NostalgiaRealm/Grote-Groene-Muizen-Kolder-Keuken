
/* ==== FUN_1248_0f5e @ 1248:0f5e ==== 
 * signature: undefined __stdcall16far FUN_1248_0f5e(void)
 * body: 1248:0f5e-1248:0f9a;1248:0f9c-1248:0fdc;1248:0fde-1248:1100
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __stdcall16far
FUN_1248_0f5e(uint *param_1,int param_2,long *param_3,int param_4,int param_5)

{
  int iVar1;
  byte bVar3;
  undefined1 *puVar2;
  uint uVar4;
  uint uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar6;
  undefined1 local_146 [304];
  undefined1 *local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  uint local_4;
  
  local_6 = (param_2 + 0x7e) / 0x7f + param_2;
  local_12 = (undefined1 *)*param_3;
  uVar5 = *param_1;
  if (param_4 == 0) {
    unaff_CS = 0x1268;
    uVar4 = FUN_1268_02fc();
    local_4 = uVar4 & 0xff;
    if ((uVar4 & 1) != 0) goto LAB_1248_0fb3;
  }
  else {
    local_4 = FUN_1248_0c94();
    if ((local_4 & 1) == 0) goto LAB_1248_0fb3;
  }
  uVar5 = (uint)(uVar5 == 0);
LAB_1248_0fb3:
  if ((int)local_4 < 300) {
    _local_16 = (undefined1 *)CONCAT22(unaff_SS,local_146);
    local_e = 0x12f;
  }
  else {
    bVar6 = local_12 == _DAT_1610_0196;
    iVar1 = local_6 + local_4;
    bVar3 = (byte)((uint)iVar1 >> 8);
    FUN_1248_0cb0(CONCAT11(bVar3 + 1,(char)iVar1),(iVar1 >> 0xf) + (uint)(0xfe < bVar3));
    if (bVar6) {
      local_12 = _DAT_1610_0196;
      *param_3 = (long)_DAT_1610_0196;
    }
    puVar2 = DAT_1610_0196 + ((uint)DAT_1610_2a58 - local_4) + -0x100;
    _local_16 = (undefined1 *)CONCAT22(DAT_1610_0198,puVar2);
    local_e = CONCAT22((DAT_1610_2a58._2_2_ + (uint)(puVar2 < DAT_1610_0196)) -
                       (uint)((uint)DAT_1610_2a58 < (uint)((int)puVar2 - (int)DAT_1610_0196)),
                       (uint)DAT_1610_2a58 - ((int)puVar2 - (int)DAT_1610_0196));
  }
  (*DAT_1610_2a40)(unaff_CS,local_4,_local_16);
  if ((((local_6 >> 0xf) - (uint)(local_6 == 0)) +
      (uint)CARRY2(local_6 - 1,(uint)(undefined1 *)local_12)) * 0x1000 + local_12._2_2_ ==
      local_12._2_2_) {
    local_a = (undefined1 *)0x0;
  }
  else {
    local_a = local_12;
    FUN_1340_38ce(local_6,local_6 >> 0xf);
    local_12 = _DAT_1610_0612;
  }
  if (param_5 == 3) {
    FUN_1330_0e9e(param_2,&local_12,unaff_SS,&local_16,unaff_SS);
  }
  else {
    FUN_1090_08a0(param_2,&local_12,unaff_SS,(int)local_e,(int)((ulong)local_e >> 0x10),&local_16,
                  unaff_SS);
  }
  if (local_a != (undefined1 *)0x0) {
    uVar4 = (int)(undefined1 *)local_12 - (int)DAT_1610_0612;
    FUN_1008_0204((undefined1 *)local_a,(int)((ulong)local_a >> 0x10),DAT_1610_0612,
                  (int)((ulong)_DAT_1610_0612 >> 0x10),uVar4);
    local_12 = (undefined1 *)
               CONCAT22((((int)uVar4 >> 0xf) + (uint)CARRY2(uVar4,(uint)(undefined1 *)local_a)) *
                        0x1000 + local_a._2_2_,(undefined1 *)local_a + uVar4);
  }
  *param_1 = uVar5;
  return local_12;
}


