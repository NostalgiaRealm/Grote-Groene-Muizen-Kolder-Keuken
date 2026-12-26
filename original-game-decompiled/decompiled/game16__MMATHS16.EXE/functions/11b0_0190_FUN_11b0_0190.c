
/* ==== FUN_11b0_0190 @ 11b0:0190 ==== 
 * signature: undefined __stdcall16far FUN_11b0_0190(void)
 * body: 11b0:0190-11b0:03de
 */

void __stdcall16far
FUN_11b0_0190(int param_1,int param_2,undefined4 param_3,int param_4,undefined2 param_5,
             undefined2 param_6)

{
  long *plVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  long lVar5;
  undefined1 local_50 [38];
  undefined1 local_2a [4];
  long local_26;
  long local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  int local_16;
  int local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined2 *local_a;
  undefined4 local_6;
  
  local_16 = 0;
  puVar3 = (undefined4 *)FUN_1010_0000();
  FUN_11a8_0dec(*puVar3);
  if (DAT_1610_2d6a == 0) {
    puVar4 = (undefined4 *)
             FUN_1178_1242(1,(int)param_3,(int)((ulong)param_3 >> 0x10),0x4341532a,param_5,param_6);
    local_1a._2_2_ = (int)((ulong)puVar4 >> 0x10);
    puVar3 = (undefined4 *)puVar4;
    DAT_1610_2d6a = FUN_1080_0dec(param_5,param_6);
    if ((DAT_1610_2d6a == 0) && (local_1a._2_2_ != 0 || puVar3 != (undefined4 *)0x0)) {
      FUN_1010_0446(0,puVar3,local_1a._2_2_);
      local_6 = (long *)*puVar3;
      lVar5 = FUN_1068_0574(puVar3,local_1a._2_2_);
      plVar1 = (long *)(lVar5 + ((ulong)local_6 & 0xffff));
      local_12 = (long *)CONCAT22((int)((ulong)plVar1 >> 0x10) * 0x1000 + local_6._2_2_,
                                  (long *)plVar1);
      FUN_1078_1d48(param_4,param_4 >> 0xf,param_5,param_6,local_50,unaff_SS);
      local_1a = (undefined4 *)CONCAT22(local_1a._2_2_,puVar3);
      local_14 = param_2;
      do {
        if ((param_1 < local_14) || (local_12 <= local_6)) goto LAB_11b0_03d0;
        local_e = *local_6;
        if (0 < local_e) {
          puVar3 = (undefined4 *)FUN_1010_0000();
          local_1e = *puVar3;
          cVar2 = FUN_11a8_0a02(local_1e);
          if (cVar2 == '\0') {
LAB_11b0_03d0:
            FUN_1058_0a5e(local_1a);
            return;
          }
          local_a = (undefined2 *)FUN_1010_0122(local_1e);
          *(long *)((undefined2 *)local_a + 2) = local_e;
          DAT_1610_2d6a = FUN_1078_169e((int)local_e,(int)((ulong)local_e >> 0x10),param_5,param_6);
          if (DAT_1610_2d6a == 0) {
            DAT_1610_2d6a = FUN_1078_16f6(0xc,0,local_2a,unaff_SS,param_5,param_6);
            if (DAT_1610_2d6a == 0) {
              FUN_1148_1804(local_2a,unaff_SS);
              FUN_1148_1804(&local_26,unaff_SS);
              FUN_1148_1804(&local_22,unaff_SS);
              if (0 < local_26) {
                puVar4 = (undefined4 *)FUN_1068_082c();
                puVar3 = (undefined4 *)puVar4;
                local_e = CONCAT22((int)((ulong)puVar4 >> 0x10),(undefined2)local_e);
                if (puVar4 == (undefined4 *)0x0) {
                  DAT_1610_2d6a = DAT_1610_143e;
                }
                else {
                  FUN_1010_0446(0,puVar4);
                  DAT_1610_2d6a =
                       FUN_1078_16f6((int)local_26,(int)((ulong)local_26 >> 0x10),*puVar3,param_5,
                                     param_6);
                  FUN_1010_0474(0,puVar3,(int)((ulong)local_e >> 0x10));
                  FUN_11a8_075c(puVar3,(int)((ulong)local_e >> 0x10));
                  *local_a = puVar3;
                  ((undefined2 *)local_a)[1] = local_e._2_2_;
                  FUN_11a8_065a(local_1e,puVar3,local_e._2_2_);
                }
              }
              *(undefined1 *)((undefined2 *)local_a + 7) = local_2a[0];
              if (0 < local_22) {
                FUN_1040_0ab2((int)local_22,(int)((ulong)local_22 >> 0x10),local_50,unaff_SS,0,
                              local_1e);
              }
              if (DAT_1610_2d6a != 0) goto LAB_11b0_03ae;
            }
            FUN_1078_1902(param_5,param_6);
            if (DAT_1610_2d6a == 0) goto LAB_11b0_03b7;
          }
LAB_11b0_03ae:
          local_16 = local_16 + 1;
          if (10 < local_16) goto LAB_11b0_03d0;
        }
LAB_11b0_03b7:
        local_6 = (long *)CONCAT22(local_6._2_2_ +
                                   (-(uint)((long *)0xfffb < (long *)local_6) & 0xd0),
                                   (long *)local_6 + 1);
        local_14 = local_14 + 1;
      } while( true );
    }
  }
  return;
}


