
/* ==== FUN_10f8_0c94 @ 10f8:0c94 ==== 
 * signature: undefined __stdcall16far FUN_10f8_0c94(void)
 * body: 10f8:0c94-10f8:0d30;10f8:0d32-10f8:0d38;10f8:0d3a-10f8:0d78
 */

void __stdcall16far FUN_10f8_0c94(int param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint *unaff_CS;
  uint *puVar6;
  undefined2 uVar7;
  undefined2 local_4;
  
  uVar4 = DAT_1610_07f6;
  uVar3 = DAT_1610_07f2;
  bVar2 = (byte)DAT_1610_07e6;
  DAT_1610_07f2._0_2_ = param_2;
  DAT_1610_07f2._0_2_ = param_2;
  DAT_1610_07f2._2_2_ = param_3;
  DAT_1610_07f6 = param_1;
  DAT_1610_07e6 = *param_2 & 0x80;
  if ((param_3 != 0 || param_2 != (byte *)0x0) && (param_1 != 0)) {
    if ((param_2[0x41] & 0x80) == 0) {
      unaff_CS = (uint *)0x1060;
      FUN_1060_0ee8();
    }
    puVar6 = unaff_CS;
    if (*(int *)((byte *)DAT_1610_07f2 + 0x42) != 0) {
      puVar6 = (uint *)&UINT_1610_1740;
      DELETEOBJECT(unaff_CS,*(int *)((byte *)DAT_1610_07f2 + 0x42));
      pbVar1 = (byte *)DAT_1610_07f2 + 0x42;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
    }
    if (DAT_1610_07f6 == DAT_1610_05b0) {
      if (DAT_1610_05bc == 0) {
        local_4 = 0;
      }
      else {
        local_4 = FUN_1060_0db4(DAT_1610_05bc,DAT_1610_07f6);
        DAT_1610_05bc = 0;
      }
    }
    else {
      uVar7 = 0xd;
      uVar5 = GETSTOCKOBJECT(puVar6,0xd,DAT_1610_07f6);
      local_4 = FUN_1060_0db4(uVar5,uVar7);
    }
    FUN_1098_0556(local_4,0);
    FUN_10f8_0a64();
  }
  DAT_1610_07f2 = uVar3;
  DAT_1610_07f6 = uVar4;
  DAT_1610_07e6 = (uint)bVar2;
  return;
}


