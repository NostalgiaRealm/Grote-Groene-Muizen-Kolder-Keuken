
/* ==== FUN_1328_10cc @ 1328:10cc ==== 
 * signature: undefined __stdcall16far FUN_1328_10cc(void)
 * body: 1328:10cc-1328:13a8
 */

void __stdcall16far
FUN_1328_10cc(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
             undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  undefined2 uVar1;
  uint *puVar2;
  uint *puVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 local_22 [8];
  undefined2 local_1a;
  int local_18;
  int local_16;
  int iStack_14;
  int local_12;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  local_16 = 0;
  iStack_14 = 0;
  local_18 = 0;
  uVar1 = (undefined2)((ulong)param_4 >> 0x10);
  local_c._2_2_ = *(undefined2 *)((int)param_4 + 0x38);
  local_4 = *(undefined2 *)((int)param_4 + 0x36);
  param_3 = param_3 - param_1._2_2_;
  local_8 = param_2 - (int)param_1;
  puVar2 = (uint *)0x1148;
  local_6 = FUN_1148_0000(param_8);
  if (local_6 != 0) {
    puVar2 = (uint *)0x1060;
    local_12 = FUN_1060_0db4(local_c._2_2_,local_4);
    if (local_12 != 0) {
      puVar2 = (uint *)&UINT_1610_1740;
      iStack_14 = CREATECOMPATIBLEBITMAP(0x1060,local_8,param_3);
      if (iStack_14 != 0) {
        puVar2 = (uint *)0x1060;
        local_18 = FUN_1060_0db4();
        if (local_18 != 0) {
          BITBLT(0x1060,0x20,0xcc,(int)param_1,param_1._2_2_,local_4,local_8,param_3,0);
          puVar2 = (uint *)&UINT_1610_1740;
          local_16 = CREATEBITMAP((uint *)&UINT_1610_1740,0,0,1,1,local_8);
          if (local_16 != 0) {
            uVar1 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
            *(undefined4 *)((int)DAT_1610_07f2 + 0xfe) = *(undefined4 *)((int)DAT_1610_07f2 + 0xfa);
            uVar4 = *(undefined4 *)((int)DAT_1610_07f2 + 0xfe);
            SETBKCOLOR((uint *)&UINT_1610_1740,(int)uVar4,(int)((ulong)uVar4 >> 0x10));
            uVar1 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
            *(undefined4 *)((int)DAT_1610_07f2 + 0xf6) = *(undefined4 *)((int)DAT_1610_07f2 + 0xf2);
            uVar4 = *(undefined4 *)((int)DAT_1610_07f2 + 0xf6);
            SETTEXTCOLOR((uint *)&UINT_1610_1740,(int)uVar4,(int)((ulong)uVar4 >> 0x10));
            uVar4 = *(undefined4 *)((int)DAT_1610_07f2 + 0xfe);
            local_c = SETBKCOLOR((uint *)&UINT_1610_1740,(int)uVar4,(int)((ulong)uVar4 >> 0x10));
            uVar4 = *(undefined4 *)((int)DAT_1610_07f2 + 0xf6);
            local_10 = SETTEXTCOLOR((uint *)&UINT_1610_1740,(int)uVar4,(int)((ulong)uVar4 >> 0x10));
            FUN_1060_0db4(local_16,local_6);
            BITBLT(0x1060,0x20,0xcc,(int)param_1,param_1._2_2_,local_4,local_8,param_3,0,0);
            FUN_1060_0db4(local_12,local_4);
            if ((DAT_1610_2670 == 0) && (DAT_1610_266c == 0)) {
              FUN_1328_0eb4(param_8);
            }
            GETCLIPBOX(0x1060,local_22,unaff_SS);
            SELECTCLIPRGN((uint *)&UINT_1610_1740,0);
            SETBKCOLOR((uint *)&UINT_1610_1740,(int)DAT_1610_2670,
                       (int)((ulong)DAT_1610_2670 >> 0x10));
            SETTEXTCOLOR((uint *)&UINT_1610_1740,(int)DAT_1610_266c,
                         (int)((ulong)DAT_1610_266c >> 0x10));
            puVar2 = (uint *)0x1060;
            local_12 = FUN_1060_0db4(iStack_14,local_4);
            if (local_12 != 0) {
              BITBLT(0x1060,0xc6,0x88,0,0,local_6,local_8,param_3,0,0);
              FUN_1060_0db4(local_12,local_4);
              local_12 = 0;
              SETBKCOLOR(0x1060,local_c);
              SETTEXTCOLOR((uint *)&UINT_1610_1740,(int)local_10,(int)((ulong)local_10 >> 0x10));
              uVar4 = SETBKCOLOR((uint *)&UINT_1610_1740,(int)DAT_1610_266c,
                                 (int)((ulong)DAT_1610_266c >> 0x10));
              local_c = uVar4;
              local_10 = SETTEXTCOLOR((uint *)&UINT_1610_1740,(int)DAT_1610_2670,
                                      (int)((ulong)DAT_1610_2670 >> 0x10));
              uVar1 = (undefined2)((ulong)param_5 >> 0x10);
              BITBLT((uint *)&UINT_1610_1740,0xc6,0x88,0,local_6,local_8,param_3,(int)param_5,uVar1)
              ;
              SETBKCOLOR((uint *)&UINT_1610_1740,local_c);
              SETTEXTCOLOR((uint *)&UINT_1610_1740,(int)local_10,(int)((ulong)local_10 >> 0x10));
              FUN_1060_0db4(iStack_14,local_6);
              BITBLT(0x1060,0xee0086,0,0,local_6,local_8,param_3,(int)param_5,uVar1);
              local_1a = CREATERECTRGNINDIRECT((uint *)&UINT_1610_1740,local_22);
              SELECTCLIPRGN((uint *)&UINT_1610_1740,local_1a);
              puVar2 = (uint *)&UINT_1610_1740;
              DELETEOBJECT((uint *)&UINT_1610_1740,local_1a);
            }
          }
        }
      }
    }
  }
  if (local_12 != 0) {
    puVar2 = (uint *)0x1060;
    FUN_1060_0db4(local_12,local_4);
  }
  if (local_18 != 0) {
    puVar2 = (uint *)0x1060;
    FUN_1060_0db4(local_18,local_6);
  }
  puVar3 = puVar2;
  if (iStack_14 != 0) {
    puVar3 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar2,iStack_14);
  }
  puVar2 = puVar3;
  if (local_16 != 0) {
    puVar2 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar3,local_16);
  }
  if (local_6 != 0) {
    DELETEDC(puVar2,local_6);
  }
  return;
}


