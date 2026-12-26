
/* ==== FUN_14f8_1102 @ 14f8:1102 ==== 
 * signature: undefined __stdcall16far FUN_14f8_1102(void)
 * body: 14f8:1102-14f8:1174;14f8:1176-14f8:119e;14f8:11a0-14f8:11b8;14f8:11ba-14f8:1268;14f8:126a-14f8:126e;14f8:1270-14f8:12b8;14f8:12ba-14f8:12d6;14f8:12d8-14f8:1302;14f8:1304-14f8:1380;14f8:1382-14f8:138c;14f8:138e-14f8:13f6;14f8:13f8-14f8:13fc;14f8:13fe-14f8:1464
 */

void __stdcall16far FUN_14f8_1102(char param_1,byte *param_2,undefined2 param_3,code *param_4)

{
  code *pcVar1;
  code *pcVar2;
  char cVar3;
  byte bVar4;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar6;
  undefined2 uVar5;
  undefined1 extraout_AH_01;
  byte *pbVar7;
  byte *pbVar8;
  undefined2 unaff_SS;
  undefined2 uVar9;
  undefined4 uVar10;
  code *pcVar11;
  undefined1 local_18 [8];
  undefined1 local_10 [9];
  char local_7;
  int local_6;
  char local_4;
  char local_3;
  
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar7 = (byte *)param_2;
  local_7 = '\0';
  local_3 = '\0';
  if ((*param_2 & 0x40) == 0) {
    if ((*param_2 & 0x21) == 0) {
LAB_14f8_122a:
      pcVar2 = param_4;
      pcVar1 = (code *)param_4;
      do {
        if (((*pbVar7 & 2) != 0) && (cVar3 = FUN_14f8_2d82(), cVar3 == '\0')) goto code_r0x14f8114a;
        if ((*pbVar7 & 4) != 0) {
          if (((*pbVar7 & 8) == 0) && (param_1 != '\0')) {
            FUN_1228_11f4(0xf92,0x14f8);
          }
          else {
            if ((*pbVar7 & 8) == 0) {
              pcVar11 = (code *)((ulong)pcVar2 & 0xffff);
            }
            else {
              pcVar11 = FUN_14f8_0ff2;
            }
            FUN_1228_11a2(pcVar11);
          }
          if (*(int *)0x86f0 != 0) {
            return;
          }
        }
        if ((pbVar7[1] & 2) != 0) {
          cVar3 = FUN_11d0_12ec(&local_6,unaff_SS,local_18,unaff_SS);
          if ((cVar3 != '\0') && (local_6 == 0x3c)) {
            cVar3 = FUN_11d0_12ec(&local_6,unaff_SS,local_10,unaff_SS);
            if ((cVar3 != '\0') && (local_6 == 0x1f7)) {
              if (param_1 == '\0') {
                FUN_1228_11a2(pcVar1,(int)((ulong)param_4 >> 0x10));
              }
              else {
                FUN_1228_11f4(0xf92,0x14f8);
              }
              goto LAB_14f8_13a9;
            }
            FUN_11e8_09e6(local_10,unaff_SS);
          }
          FUN_11e8_09e6(local_18,unaff_SS);
          FUN_1228_127c();
        }
LAB_14f8_13a9:
        if (((*pbVar7 & 8) == 0) || (local_3 != '\0')) {
          if (param_1 == '\0') {
            local_3 = '\\';
          }
          else {
            if (((*pbVar7 & 0x10) == 0) || (cVar3 = FUN_14f8_2d3c(), cVar3 == '\0'))
            goto code_r0x14f8114a;
            FUN_1228_11f4(pcVar1,(int)((ulong)param_4 >> 0x10));
            if (*(int *)0x86f0 != 0) {
              return;
            }
            local_3 = ']';
          }
          FUN_1228_127c();
          uVar10 = CONCAT22(CONCAT11(extraout_AH_01,local_3),(uint)pbVar7[5] + (int)local_7);
          goto LAB_14f8_145a;
        }
        cVar3 = FUN_14f8_2d82();
        if (cVar3 == '\0') goto code_r0x14f8114a;
        bVar4 = FUN_11d0_12ec(&local_6,unaff_SS,local_18,unaff_SS);
        pbVar8 = pbVar7;
        while( true ) {
          if (bVar4 == 0) goto code_r0x14f8114a;
          pbVar7 = pbVar8 + 6;
          if (*(int *)(pbVar8 + 8) == local_6) break;
          bVar4 = *pbVar7 & 8;
          pbVar8 = pbVar7;
        }
        local_3 = '\x01';
      } while( true );
    }
    local_4 = '\x01' - ((*param_2 & 1) == 0);
    if (((local_4 == '\0') || (cVar3 = FUN_14f8_2d82(), cVar3 != '\0')) &&
       (cVar3 = FUN_11d0_12ec(&local_6,unaff_SS,local_18,unaff_SS), cVar3 != '\0')) {
      if (*(int *)(pbVar7 + 2) != local_6) {
        do {
          if (((pbVar7[1] & 1) != 0) && (local_7 == '\0')) {
            local_7 = FUN_14f8_10d6();
            if (*(int *)0x86f0 != 0) {
              return;
            }
            if (local_7 != '\0') {
              cVar3 = FUN_11d0_12ec(&local_6,unaff_SS,local_18,unaff_SS);
              if (cVar3 == '\0') goto code_r0x14f8114a;
              if (*(int *)(pbVar7 + 2) == local_6) break;
            }
          }
          bVar4 = *pbVar7;
          pbVar8 = pbVar7;
          while ((bVar4 & 8) != 0) {
            pbVar8 = pbVar8 + 6;
            bVar4 = *pbVar8;
          }
          if ((pbVar8[1] & 4) != 0) {
            if ((local_4 == '\0') || (local_7 != '\0')) goto code_r0x14f8114a;
            FUN_11e8_09e6(local_18,unaff_SS);
            goto LAB_14f8_128c;
          }
          pbVar7 = pbVar8 + 6;
        } while (*(int *)(pbVar8 + 8) != local_6);
      }
      goto LAB_14f8_122a;
    }
  }
  else {
    cVar3 = FUN_11d0_12ec(&local_6,unaff_SS,local_18,unaff_SS);
    if ((cVar3 != '\0') && (local_6 == 0x3c)) {
      cVar3 = (*(code *)param_4)(0x11d0,local_18);
      if (cVar3 == '\0') {
LAB_14f8_128c:
        if (param_1 == '\0') {
          FUN_1228_11a2(param_4);
          if (*(int *)0x86f0 != 0) {
            return;
          }
          local_3 = 'a';
          uVar6 = extraout_AH_00;
        }
        else {
          FUN_1228_11f4(0xf92,0x14f8);
          if (*(int *)0x86f0 != 0) {
            return;
          }
          cVar3 = FUN_14f8_2d3c();
          if (cVar3 == '\0') goto code_r0x14f8114a;
          FUN_1228_11f4(param_4);
          if (*(int *)0x86f0 != 0) {
            return;
          }
          local_3 = 'b';
          uVar6 = extraout_AH;
        }
        uVar9 = CONCAT11(uVar6,local_3);
        goto LAB_14f8_12fa;
      }
    }
    if (param_1 == '\0') {
      FUN_11e8_09e6(local_18,unaff_SS);
      FUN_11e8_0a00(0x430000);
      uVar9 = 0x66;
LAB_14f8_12fa:
      uVar5 = FUN_1158_12c8();
      uVar10 = CONCAT22(uVar9,uVar5);
LAB_14f8_145a:
      FUN_11e8_0a00(uVar10);
      return;
    }
  }
code_r0x14f8114a:
  FUN_14f8_2bfa();
  return;
}


