
/* ==== FUN_1348_1568 @ 1348:1568 ==== 
 * signature: undefined __stdcall16far FUN_1348_1568(void)
 * body: 1348:1568-1348:163f
 */

void __stdcall16far FUN_1348_1568(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined2 unaff_SS;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  uint *local_6;
  uint *puStack_4;
  
  local_8 = 0;
  puVar2 = (uint *)(param_2 - (int)param_1);
  puVar3 = (uint *)(param_3 - param_1._2_2_);
  uVar9 = DAT_1610_2d62;
  puStack_4 = (uint *)CREATECOMPATIBLEDC();
  puVar5 = (uint *)&UINT_1610_1740;
  puVar4 = (uint *)0x1596;
  puVar6 = puVar2;
  puVar7 = puVar3;
  uVar8 = DAT_1610_2d62;
  puVar1 = (uint *)CREATECOMPATIBLEBITMAP((uint *)&UINT_1610_1740,puVar2,puVar3);
  local_6 = puVar1;
  if ((puStack_4 != (uint *)0x0) && (puVar1 != (uint *)0x0)) {
    puVar5 = (uint *)&UINT_1610_1740;
    puVar4 = (uint *)0x15ac;
    puVar7 = puStack_4;
    local_8 = SELECTOBJECT((uint *)&UINT_1610_1740,puVar1);
    puVar6 = puVar1;
    if (local_8 != 0) {
      FUN_10b8_0890(puStack_4);
      puVar6 = puStack_4;
      BITBLT(0x10b8,0xcc0020,param_1,DAT_1610_2d62,puVar2,puVar3,0,0);
      puVar5 = puStack_4;
      SELECTOBJECT((uint *)&UINT_1610_1740,local_8);
      FUN_1010_0d76(&local_10,unaff_SS,&local_c,unaff_SS,(int)param_4,(int)((ulong)param_4 >> 0x10))
      ;
      local_8 = 0;
      puVar4 = puStack_4;
      GETDIBITS(0x1010,0,local_c,local_10,puVar2,0,local_6);
    }
  }
  if (local_8 != 0) {
    SELECTOBJECT((uint *)&UINT_1610_1740,local_8);
  }
  if (local_6 != (uint *)0x0) {
    DELETEOBJECT((uint *)&UINT_1610_1740,local_6,puVar4,puVar5,puVar6,puVar7,uVar8,uVar9);
  }
  if (puStack_4 != (uint *)0x0) {
    DELETEDC((uint *)&UINT_1610_1740,puStack_4);
  }
  return;
}


