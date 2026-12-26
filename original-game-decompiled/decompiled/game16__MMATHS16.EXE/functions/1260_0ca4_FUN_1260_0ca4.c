
/* ==== FUN_1260_0ca4 @ 1260:0ca4 ==== 
 * signature: undefined __stdcall16far FUN_1260_0ca4(void)
 * body: 1260:0ca4-1260:0f12;1260:0f14-1260:0f1a;1260:0f1c-1260:0f26;1260:0f28-1260:0f2e;1260:0f30-1260:0fe6;1260:0fe8-1260:1070
 */

void __stdcall16far FUN_1260_0ca4(undefined2 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  uint *puVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined1 local_23e [512];
  undefined4 local_3e [3];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  int local_24;
  int local_22;
  undefined4 local_20;
  byte local_1b;
  undefined1 *local_1a;
  int iVar12;
  int local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_8;
  
  local_24 = 0;
  local_20._0_2_ = 0;
  local_20._2_2_ = 0;
  local_14 = FUN_1260_0af4(DAT_1610_0024);
  uVar11 = 0;
  uVar7 = DAT_1610_2d20;
  iVar4 = FINDRESOURCE(unaff_CS,5,0,param_1,0);
  if (iVar4 != 0) {
    uVar11 = DAT_1610_2d20;
    local_24 = LOADRESOURCE((uint *)&UINT_1610_1740,iVar4);
  }
  uVar9 = CONCAT22(local_20._2_2_,(undefined2)local_20);
  if (local_24 != 0) {
    uVar9 = LOCKRESOURCE((uint *)&UINT_1610_1740,local_24,uVar11,uVar7);
  }
  local_20._2_2_ = (int)((ulong)uVar9 >> 0x10);
  iVar4 = (int)uVar9;
  FUN_1010_0546(&local_28,unaff_SS);
  FUN_1010_0592((int)param_2,param_2._2_2_);
  DAT_1610_01b0 = DAT_1610_01b0 + 1;
  FUN_1098_05d0();
  puVar8 = (uint *)0x1098;
  FUN_1098_05d0();
  if (local_20._2_2_ == 0 && iVar4 == 0) {
    local_20 = CONCAT22(local_20._2_2_,iVar4);
    puVar1 = (undefined4 *)*(undefined4 *)((int)param_2 + 0x9c);
    uVar6 = 1;
    if (*(int *)*(undefined4 *)puVar1 != -1) {
      do {
        puVar8 = (uint *)0x1248;
        uVar9 = FUN_1248_0106();
        FUN_1260_1072(uVar6,0x10000000,(int)uVar9 + 0xe,(int)((ulong)uVar9 >> 0x10),0,uVar9,param_2)
        ;
        uVar6 = uVar6 + 1;
      } while (uVar6 <= *(int *)*puVar1 + 1U);
    }
  }
  else {
    FUN_1300_0dfe(iVar4,local_20._2_2_);
    FUN_1300_0e04(iVar4,local_20._2_2_);
    local_16 = FUN_1300_0e28(iVar4,local_20._2_2_);
    local_22 = FUN_1300_0fe0();
    FUN_1248_079a(0,0,0x11e2,0x1300,(int)param_2,param_2._2_2_);
    FUN_1300_0e38();
    FUN_1300_0eba();
    FUN_1300_0f16();
    FUN_1300_0f5e(&local_22,unaff_SS,iVar4,local_20._2_2_);
    puVar8 = (uint *)0x1300;
    FUN_1300_0f98();
    local_20 = CONCAT22(local_20._2_2_,iVar4);
    while (local_16 != 0) {
      FUN_1300_0fe4(&local_22,unaff_SS,local_20);
      uVar10 = FUN_1300_0ff4(&local_22,unaff_SS,local_20);
      FUN_1300_1012(local_14,&local_30,unaff_SS,&local_22,unaff_SS,local_20);
      uVar11 = FUN_1300_10a8(&local_22,unaff_SS,local_20);
      _local_8 = (undefined4 *)FUN_1248_0106();
      if (_local_8 == (undefined4 *)0x0) {
        _local_8 = (undefined4 *)CONCAT22(unaff_SS,local_3e);
        puVar5 = local_3e;
        for (iVar4 = 3; iVar4 != 0; iVar4 = iVar4 + -1) {
          puVar1 = puVar5;
          puVar5 = puVar5 + 1;
          *puVar1 = 0;
        }
        *(undefined2 *)puVar5 = 0;
      }
      uVar7 = (undefined2)((ulong)_local_8 >> 0x10);
      puVar5 = (undefined4 *)_local_8;
      puVar5[1] = local_30;
      puVar5[2] = uStack_2c;
      iVar4 = FUN_1300_11be();
      local_22 = local_22 + iVar4;
      _local_1a = (undefined1 *)FUN_1300_10c2();
      local_10 = FUN_1300_112e();
      puVar8 = (uint *)0x1300;
      FUN_1300_1176();
      puVar2 = _local_1a;
      local_1b = *(byte *)(puVar5 + 3) & 0x7f;
      if (_local_1a == (undefined1 *)0x80) {
        puVar8 = (uint *)&UINT_1610_1740;
        LSTRCPY();
        _local_1a = (undefined1 *)CONCAT22(unaff_SS,local_23e);
        if ((uint)uVar10 == 0xb) {
LAB_1260_0f1c:
          _local_1a = (undefined1 *)0x0;
          puVar2 = _local_1a;
        }
        else {
          puVar2 = _local_1a;
          if ((uint)uVar10 < 0xc) {
            cVar3 = (char)uVar10;
            if (cVar3 == '\x03') {
              local_1b = 5;
            }
            else {
              if (cVar3 == '\a') goto LAB_1260_0f1c;
              if (cVar3 != '\t') goto LAB_1260_0f0c;
              local_1b = 6;
            }
          }
          else {
LAB_1260_0f0c:
            local_1b = 4;
          }
        }
      }
      else {
        iVar12 = (int)((ulong)_local_1a >> 0x10);
        if ((local_1a == (undefined1 *)0x81) && (iVar12 == 0)) {
          local_1b = 0x10;
        }
        else if ((local_1a == (undefined1 *)0x82) && (iVar12 == 0)) {
          local_1b = 8;
        }
        else if (((local_1a != (undefined1 *)0x83) || (iVar12 != 0)) &&
                (((local_1a == (undefined1 *)0x84 && (iVar12 == 0)) ||
                 ((local_1a != (undefined1 *)0x85 || (iVar12 != 0)))))) goto LAB_1260_0faf;
        puVar8 = (uint *)&UINT_1610_1740;
        _local_1a = puVar2;
        LSTRCPY();
        _local_1a = (undefined1 *)CONCAT22(unaff_SS,local_23e);
        puVar2 = _local_1a;
      }
LAB_1260_0faf:
      _local_1a = puVar2;
      *(byte *)(puVar5 + 3) = local_1b;
      if ((uVar10 & 0x8000000) != 0) {
        *(byte *)(puVar5 + 3) = *(byte *)(puVar5 + 3) | 0x80;
      }
      FUN_1260_1072(uVar11,uVar10,local_10,_local_1a,_local_8,param_2);
      local_16 = local_16 + -1;
    }
  }
  if (local_20 != 0) {
    GLOBALUNLOCK(puVar8,local_24);
    FREERESOURCE();
  }
  DAT_1610_01b0 = DAT_1610_01b0 + -1;
  FUN_1010_0592(local_28);
  return;
}


