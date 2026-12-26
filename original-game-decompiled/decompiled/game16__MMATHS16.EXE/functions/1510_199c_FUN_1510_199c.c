
/* ==== FUN_1510_199c @ 1510:199c ==== 
 * signature: undefined __stdcall16far FUN_1510_199c(void)
 * body: 1510:199c-1510:1a44;1510:1a46-1510:1a9e;1510:1aa0-1510:1ab6;1510:1ab8-1510:1abc;1510:1abe-1510:1ba0;1510:1ba2-1510:1c10;1510:1c12-1510:1c1a;1510:1c1c-1510:1c20;1510:1c22-1510:1cfb
 */

void __stdcall16far
FUN_1510_199c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  undefined2 unaff_SS;
  undefined2 uVar6;
  undefined4 local_172;
  undefined1 local_16e [314];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  int local_24;
  undefined4 local_22;
  undefined4 local_1e;
  undefined2 local_1a;
  uint local_18;
  char local_15;
  undefined4 *local_14;
  uint local_10;
  int local_e;
  int local_c;
  ulong local_a;
  undefined4 local_6;
  
  local_a = 0;
  local_15 = '\0';
  local_22 = FUN_1150_15a6(0x27,0x1f);
  local_14 = (undefined4 *)FUN_1158_0000(0x1e,0,2,0x16);
  local_24 = 0;
  local_1e = 0;
  FUN_10b8_08ac((int)param_3,(int)((ulong)param_3 >> 0x10),local_16e,unaff_SS);
  cVar2 = FUN_11d0_11ec(local_16e,unaff_SS);
  do {
    if (cVar2 != '\0') {
      FUN_1120_0a74((undefined4 *)local_14,(int)((ulong)local_14 >> 0x10));
      puVar1 = (undefined2 *)((int)*param_4 + 4);
      (*(code *)*puVar1)(0x1120,(undefined4 *)param_4,(int)((ulong)param_4 >> 0x10));
      puVar1 = (undefined2 *)*param_1;
      uVar6 = (undefined2)((ulong)puVar1 >> 0x10);
      puVar3 = (undefined2 *)puVar1;
      local_6 = CONCAT22(uVar6,(undefined2)local_6);
      *puVar1 = 0x5890;
      puVar3[1] = 0x1608;
      *(ulong *)(puVar3 + 4) = local_a;
      *(undefined4 *)(puVar3 + 6) = 0;
      *(undefined4 *)(puVar3 + 8) = local_1e;
      *(long *)(puVar3 + 10) = (long)param_2;
      *(undefined4 *)(puVar3 + 0xc) = local_22;
      *(undefined4 *)(puVar3 + 0xe) = param_3;
      *(undefined4 **)(puVar3 + 0x10) = local_14;
      *(undefined4 **)(puVar3 + 0x12) = param_4;
      *(undefined4 *)(puVar3 + 0x14) = 0;
      if (*(int *)0x8804 != 0) {
        local_172 = (code *)*(long *)0x880e;
        if (local_172 != (code *)0x0) {
          (*(code *)local_172)(0x1120);
        }
        *(undefined2 *)0x8804 = 0;
      }
      return;
    }
    FUN_10b8_0ac0(&local_34,unaff_SS,1,local_16e,unaff_SS);
    if (local_34 == 8) {
      uVar5 = 0;
      if ((local_15 != '\0') || ((int)local_30 != 0x1f2)) {
        local_10 = 0;
        if ((int)local_30 == 8) {
          uVar5 = 0x4000;
LAB_1510_1ac1:
          FUN_10b8_0ac0(&local_34,unaff_SS,1,local_16e,unaff_SS);
          if (local_34 != 8) {
LAB_1510_1ada:
            uVar6 = 0x4d;
LAB_1510_1adc:
            FUN_1500_64c2((int)local_34,(int)((ulong)local_34 >> 0x10),(int)local_30,
                          (int)((ulong)local_30 >> 0x10),uVar6);
            goto LAB_1510_1c22;
          }
          iVar4 = (int)local_30;
          local_10 = uVar5;
        }
        else {
          if ((int)local_30 == 10) {
            uVar5 = 0x8000;
            goto LAB_1510_1ac1;
          }
          iVar4 = (int)local_30;
          if ((int)local_30 == 0x8d) goto LAB_1510_1ac1;
        }
        local_c = *(int *)((int)*local_14 + 8);
        local_18 = 0;
        FUN_1170_06f4(&local_18,unaff_SS,(undefined4 *)local_14,(int)((ulong)local_14 >> 0x10));
        local_e = iVar4;
        while (FUN_10b8_0ac0(&local_34,unaff_SS,1,local_16e,unaff_SS), iVar4 = local_c,
              local_34 != 0) {
          if (local_34 != 8) goto LAB_1510_1ada;
          local_1a = (int)local_30;
          FUN_10b8_0ac0(&local_34,unaff_SS,1,local_16e,unaff_SS);
          if (local_34 != 0) {
            if (local_34 != 8) goto LAB_1510_1ada;
            if ((((int)local_30 != 1) &&
                (FUN_10b8_0ac0(&local_34,unaff_SS,1,local_16e,unaff_SS), local_34 != 0)) &&
               ((local_34 != 8 || ((int)local_30 != 1)))) {
              uVar6 = 0x4e;
              goto LAB_1510_1adc;
            }
          }
          FUN_1170_06f4(&local_1a,unaff_SS,(undefined4 *)local_14,(int)((ulong)local_14 >> 0x10));
          local_18 = local_18 + 1;
        }
        *(uint *)(local_c * 2 + (int)*local_14 + 0x14) = local_10 | local_18;
        local_6 = FUN_1060_0b22(0,0,1,local_e,(int)local_22,(int)((ulong)local_22 >> 0x10));
        uVar6 = (undefined2)((ulong)local_6 >> 0x10);
        if (local_6 == 0) {
          FUN_1500_64f4(2);
        }
        else {
          *(int *)((int)local_6 + 4) = local_24;
          *(int *)((int)local_6 + 6) = iVar4;
          local_24 = local_24 + 1;
          if ((local_10 & 0x8000) != 0) {
            local_a = local_a | 1;
            local_2c = 6;
            local_28 = param_1;
            FUN_1290_0608(&local_2c,unaff_SS,local_e);
          }
        }
        goto LAB_1510_1c22;
      }
      FUN_10b8_0ac0(&local_34,unaff_SS,1,local_16e,unaff_SS);
      if (local_34._2_2_ != 0) {
LAB_1510_1a6b:
        FUN_1500_64c2((int)local_34,local_34._2_2_,local_30,0x4c);
        FUN_1058_0a96((int)local_34,(int)((ulong)local_34 >> 0x10),(int)local_30,
                      (int)((ulong)local_30 >> 0x10));
        goto LAB_1510_1c22;
      }
      if ((int)local_34 == 1) {
        local_34 = 0;
        local_1e = local_30;
      }
      else {
        if ((int)local_34 != 8) goto LAB_1510_1a6b;
        local_1e = FUN_1500_6710((int)local_30);
      }
      local_15 = '\x01';
    }
    else {
LAB_1510_1c22:
      FUN_1058_0a96((int)local_34,(int)((ulong)local_34 >> 0x10),(int)local_30,
                    (int)((ulong)local_30 >> 0x10));
      FUN_11d0_1206(local_16e,unaff_SS);
    }
    cVar2 = FUN_11d0_11ec(local_16e,unaff_SS);
  } while( true );
}


