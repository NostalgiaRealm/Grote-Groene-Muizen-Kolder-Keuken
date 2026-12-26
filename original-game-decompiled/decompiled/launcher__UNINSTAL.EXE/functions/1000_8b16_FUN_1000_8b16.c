
/* ==== FUN_1000_8b16 @ 1000:8b16 ==== 
 * signature: undefined __cdecl16near FUN_1000_8b16(void)
 * body: 1000:8b16-1000:8e40
 */

void __cdecl16near
FUN_1000_8b16(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 *puVar6;
  undefined4 uVar7;
  long lVar8;
  code *pcVar9;
  undefined2 uVar10;
  undefined1 local_228 [256];
  undefined1 local_128 [256];
  undefined1 local_28 [18];
  undefined4 local_16;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar10 = DAT_1008_075a;
  LSTRCPY(unaff_CS,param_1,param_2,DAT_1008_0758);
  FUN_1000_85ce(DAT_1008_0758,DAT_1008_075a,param_3,param_4,uVar10);
  FUN_1000_7d60(DAT_1008_0758,DAT_1008_075a);
  LSTRCPY(0x1070,param_3,param_4,local_128);
  puVar6 = (undefined1 *)FUN_1000_a7b0(local_128);
  local_6._2_2_ = (uint)((ulong)puVar6 >> 0x10);
  if (local_128 < (undefined1 *)puVar6) {
    ((undefined1 *)puVar6)[-1] = 0;
  }
  FUN_1000_98a4(local_128);
  FUN_1000_1143(local_128);
  uVar10 = param_4;
  iVar2 = LSTRLEN(0x1070,param_3);
  uVar3 = (iVar2 + param_3) - 3;
  local_6._2_2_ = param_4;
  if (uVar3 < param_3) {
    uVar3 = param_3;
  }
  uVar5 = 0x1070;
  uVar4 = param_4;
  iVar2 = LSTRCMPI(0x1070,0xac66,0x1000,uVar3);
  if (iVar2 == 0) {
    LSTRCPY(0x1070,param_3,param_4,local_228);
    FUN_1000_98a4(local_228);
    uVar3 = Ordinal_20(0x1070,1,local_128);
    if (0x20 < uVar3) {
      bVar1 = true;
      local_6._2_2_ = uVar3;
      while (bVar1) {
        while (iVar2 = PEEKMESSAGE(0x1070,1,0,0,0,local_28,unaff_SS), iVar2 != 0) {
          TRANSLATEMESSAGE(0x1070,local_28);
          DISPATCHMESSAGE(0x1070,local_28);
        }
        iVar2 = GETMODULEUSAGE(0x1070,uVar3);
        if (iVar2 < 1) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      }
    }
  }
  else {
    iVar2 = FUN_1000_9b76(param_3,param_4,uVar4,uVar10);
    if ((iVar2 == 0) || (DAT_1008_03d0 != 0)) {
      if (iVar2 == 0) {
        uVar10 = 0x1000;
        uVar3 = LOADLIBRARY(0x1070,0xb0f4);
        if (0x1f < uVar3) {
          local_6._2_2_ = uVar3;
          local_16 = (code *)GETPROCADDRESS(0x1070,0xb0b0,0x1000);
          if (local_16 != (code *)0x0) {
            iVar2 = (*(code *)local_16)(0x1070,0,0,uVar3,uVar10);
            if (iVar2 == 0) {
              uVar10 = 0x1000;
              local_6._0_2_ = LOADLIBRARY(0x1070,0xb0fe);
              uVar3 = LOADLIBRARY(0x1070,param_3);
              local_a._2_2_ = uVar3;
              if (0x1f < uVar3) {
                if (param_5 == 0) {
                  uVar4 = 0xb0d0;
                }
                else {
                  uVar4 = 0xb0be;
                }
                local_10 = 0x1000;
                local_e = (code *)GETPROCADDRESS(0x1070,uVar4,0x1000);
                if (local_e != (code *)0x0) {
                  (*(code *)local_e)(0x1070,uVar3,param_4,uVar10);
                }
                FREELIBRARY(0x1070,local_a._2_2_);
              }
              if (0x1f < (uint)local_6) {
                FREELIBRARY(0x1070,(uint)local_6);
              }
            }
          }
          uVar3 = local_6._2_2_;
          pcVar9 = (code *)GETPROCADDRESS(0x1070,0xb0e4,0x1000);
          local_e = pcVar9;
          if (pcVar9 != (code *)0x0) {
            (*(code *)pcVar9)(0x1070,uVar3);
          }
          FREELIBRARY(0x1070,local_6._2_2_);
        }
      }
      else {
        local_6 = (*DAT_1008_07a2)(0x1070,0,0,0,0,0xb0a6,0x1000);
        if (local_6 != 0) {
          uVar7 = (*DAT_1008_0794)(0x1070,0xb0b0,0x1000,local_6);
          local_e._2_2_ = (uint)((ulong)uVar7 >> 0x10);
          uVar3 = local_e._2_2_ | (uint)uVar7;
          if (uVar3 != 0) {
            uVar5 = 0x1000;
            iVar2 = FUN_1000_aa18(uVar7,1,0,1,0,0,0);
            if (uVar3 == 0 && iVar2 == 0) {
              local_a = (*DAT_1008_07a2)(0x1000,0,0,0,0,param_3,param_4);
              if (local_a != 0) {
                if (param_5 == 0) {
                  uVar10 = 0xb0d0;
                }
                else {
                  uVar10 = 0xb0be;
                }
                local_10 = 0x1000;
                local_e = (code *)(*DAT_1008_0794)(0x1000,uVar10,0x1000,local_a);
                if (local_e != (code *)0x0) {
                  FUN_1000_aa18(local_e,0,0,0,0);
                }
                uVar5 = 0x1000;
                (*DAT_1008_03c0)(0x1000,local_a);
              }
            }
          }
          lVar8 = (*DAT_1008_0794)(uVar5,0xb0e4,0x1000,local_6);
          local_e._2_2_ = (uint)((ulong)lVar8 >> 0x10);
          if (lVar8 != 0) {
            uVar5 = 0x1000;
            FUN_1000_aa18(lVar8,0,0,0,0);
          }
          (*DAT_1008_03c0)(uVar5,local_6);
        }
      }
    }
  }
  return;
}


