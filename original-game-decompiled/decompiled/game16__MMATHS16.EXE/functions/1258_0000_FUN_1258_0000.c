
/* ==== FUN_1258_0000 @ 1258:0000 ==== 
 * signature: undefined __stdcall16far FUN_1258_0000(void)
 * body: 1258:0000-1258:02c3
 */

void __stdcall16far
FUN_1258_0000(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_3e;
  undefined1 local_36 [8];
  undefined4 local_2e;
  undefined4 uStack_2a;
  undefined1 local_26 [8];
  undefined1 local_1e [4];
  undefined1 local_1a [4];
  undefined4 local_16;
  int local_12;
  undefined2 uStack_10;
  undefined1 local_d;
  int local_c;
  undefined2 uStack_a;
  undefined2 local_8;
  char *local_6;
  undefined2 uStack_4;
  
                    /* Segment:    76
                       Offset:     00121a80
                       Length:     126a
                       Min Alloc:  126b
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_2e = *param_3;
  uStack_2a = param_3[1];
  uStack_10 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  local_12 = (int)DAT_1610_29f8 + 0x648;
  cVar2 = FUN_1018_0660(0x9172,0x1608);
  if (cVar2 == '\0') {
    uVar6 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    if (*(char *)((int)DAT_1610_29f0 + 0x3c2) == '\0') {
      *(undefined1 *)((int)DAT_1610_29f0 + 0x3c2) = 1;
      puVar3 = (undefined4 *)
               FUN_1028_0460(&uStack_a,(int)DAT_1610_29f8 + 0x1444,
                             (int)((ulong)DAT_1610_29f8 >> 0x10),&param_1,unaff_SS);
      param_1 = *puVar3;
      param_2 = puVar3[1];
      if (*(char *)((int)DAT_1610_29f0 + 0x46) != '\0') {
        pcVar4 = (char *)(local_12 + 0x30);
        _local_6 = (char *)CONCAT22(uStack_10,local_6);
        iVar5 = 6;
        do {
          cVar2 = FUN_1020_0f0a(iVar5,&param_1,unaff_SS);
          if (((cVar2 != '\0') && (*pcVar4 != '\0')) && ((pcVar4[0x16] & 0x60U) != 0)) {
            FUN_1068_016e(0xfffe,0xfffe,&local_2e,unaff_SS);
            break;
          }
          pcVar4 = pcVar4 + 0x18;
          iVar5 = iVar5 + 1;
        } while (iVar5 < 0x36);
      }
      if ((*(char *)0x913c != '\0') && (cVar2 = FUN_1020_0f0a(5,&param_1,unaff_SS), cVar2 != '\0'))
      {
        puVar3 = (undefined4 *)
                 FUN_1018_060c(&local_6,(int)DAT_1610_29f8 + 0x12bc,
                               (int)((ulong)DAT_1610_29f8 >> 0x10));
        local_16 = *puVar3;
        FUN_12d8_1768((int)local_16,(int)((ulong)local_16 >> 0x10));
      }
      local_3e = (undefined4 *)CONCAT22(DAT_1610_207e,(undefined4 *)0x9152);
      uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)0x9152 + 0x1c);
      cVar2 = FUN_1010_0b22(local_26,unaff_SS,(int)uVar1 + 2,(int)((ulong)uVar1 >> 0x10),&local_2e,
                            unaff_SS);
      if ((cVar2 != '\0') &&
         (cVar2 = FUN_1010_0b22(local_26,unaff_SS,(int)*local_3e + 0x10,
                                (int)((ulong)*local_3e >> 0x10),local_26,unaff_SS), cVar2 != '\0'))
      {
        FUN_1010_0546(local_1a,unaff_SS);
        FUN_1010_0592((int)*local_3e,(int)((ulong)*local_3e >> 0x10));
        local_d = DAT_1610_2e0e;
        FUN_1190_09d8(local_36,unaff_SS,local_26,unaff_SS,0x9172,0x1608);
        DAT_1610_2e0e = 1;
        FUN_1020_05e0((int)param_1,(int)((ulong)param_1 >> 0x10),(int)param_2,
                      (int)((ulong)param_2 >> 0x10),(int)DAT_1610_29f8,
                      (int)((ulong)DAT_1610_29f8 >> 0x10));
        pcVar4 = (char *)(local_12 + 0x30);
        uStack_4 = uStack_10;
        local_8 = 6;
        local_c = local_12 + 0x4b0;
        uStack_a = uStack_10;
        iVar5 = 6;
        local_6 = pcVar4;
        do {
          cVar2 = FUN_1020_0f0a(iVar5,&param_1,unaff_SS);
          if (((cVar2 != '\0') && (*pcVar4 != '\0')) &&
             (cVar2 = FUN_1010_0b22((undefined2 *)&DAT_1610_2a38,0x1610,local_c,uStack_a,local_26,
                                    unaff_SS), cVar2 != '\0')) {
            FUN_10a0_1ee0(0,iVar5);
          }
          local_c = local_c + 8;
          pcVar4 = pcVar4 + 0x18;
          iVar5 = iVar5 + 1;
        } while (iVar5 < 0x36);
        FUN_1040_06c0(local_26,unaff_SS);
        FUN_1018_0484(local_36,unaff_SS,0x9172,0x1608);
        FUN_1258_02de(local_1e,unaff_SS,local_26,unaff_SS);
        FUN_1250_05be();
        FUN_1018_06ae(DAT_1610_29f8,local_26,unaff_SS,(int)param_1,(int)((ulong)param_1 >> 0x10),
                      (int)param_2,(int)((ulong)param_2 >> 0x10),0x17);
        FUN_1040_07f2(local_26,unaff_SS,0x913c,0x1608);
        FUN_1258_0330(local_1e._0_2_,local_1e._2_2_);
        FUN_1250_0352();
        FUN_1018_06ae(DAT_1610_29f8,local_26,unaff_SS,(int)param_1,(int)((ulong)param_1 >> 0x10),
                      (int)param_2,(int)((ulong)param_2 >> 0x10),0x18);
        DAT_1610_2e0e = local_d;
        FUN_1010_0592(local_1a._0_2_,local_1a._2_2_);
      }
      *(undefined1 *)((int)DAT_1610_29f0 + 0x3c2) = 0;
    }
  }
  return;
}


