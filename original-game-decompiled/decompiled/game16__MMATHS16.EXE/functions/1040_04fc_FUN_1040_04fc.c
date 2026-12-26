
/* ==== FUN_1040_04fc @ 1040:04fc ==== 
 * signature: undefined __stdcall16far FUN_1040_04fc(void)
 * body: 1040:04fc-1040:06bf
 */

void __stdcall16far
FUN_1040_04fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  undefined2 unaff_SS;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [8];
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  uint local_14;
  uint local_12;
  uint local_10;
  long local_e;
  char *local_a;
  undefined2 local_8;
  int *local_6;
  undefined2 local_4;
  
  FUN_1010_0b22(local_24,unaff_SS,(undefined4 *)&DAT_1610_27e6,0x1610,(int)param_3,
                (int)((ulong)param_3 >> 0x10));
  cVar2 = FUN_1010_0b22((undefined2 *)&DAT_1610_2a38,0x1610,0x913e,0x1608,local_24,unaff_SS);
  if (cVar2 != '\0') {
    iVar1 = (int)param_4;
    local_18 = DAT_1610_2a38;
    local_1a = DAT_1610_2a3a;
    local_1c = DAT_1610_2a3c;
    local_16 = DAT_1610_2a3e;
    local_14 = 0;
    local_12 = 0;
    local_2c = param_1;
    local_28 = param_2;
    FUN_1018_0596((undefined2 *)&DAT_1610_2a38,0x1610);
    pcVar3 = (char *)(iVar1 + 0xae0);
    local_8 = param_4._2_2_;
    piVar5 = (int *)(iVar1 + 0xc70);
    local_4 = param_4._2_2_;
    local_10 = 0x35;
    local_a = pcVar3;
    local_6 = piVar5;
    do {
      cVar2 = FUN_1020_0f0a(local_10,&local_2c,unaff_SS);
      if (cVar2 != '\0') {
        if (local_12 == 0) {
          local_12 = local_10;
        }
        if ((((local_1c <= piVar5[2]) && (*piVar5 <= local_18)) && (piVar5[1] <= local_1a)) &&
           (((local_16 <= piVar5[3] && ((pcVar3[0x16] & 0x10U) == 0)) &&
            (((pcVar3[1] & 0x3fU) == 0 && (*pcVar3 == '\x10')))))) {
          local_e = FUN_1010_02c0((int)*(undefined4 *)(pcVar3 + 2),
                                  (int)((ulong)*(undefined4 *)(pcVar3 + 2) >> 0x10));
          if ((local_e != 0) && (uVar4 = local_10, *(char *)((int)local_e + 0xe) == '\x01')) break;
        }
        FUN_1020_0ee6(local_10,&local_2c,unaff_SS);
        cVar2 = FUN_1020_0e50(&local_2c,unaff_SS);
        uVar4 = local_14;
        if (cVar2 != '\0') break;
      }
      pcVar3 = pcVar3 + -0x18;
      piVar5 = piVar5 + -4;
      local_10 = local_10 - 1;
      uVar4 = local_14;
    } while (5 < local_10);
    if (uVar4 == 0) {
      uVar4 = 6;
      FUN_1048_0d68((undefined2 *)&DAT_1610_2a38,0x1610);
    }
    piVar5 = (int *)(uVar4 * 8 + (int)param_4 + 0xac8);
    local_4 = param_4._2_2_;
    local_10 = uVar4;
    if (uVar4 <= local_12) {
      do {
        cVar2 = FUN_1020_0f0a(uVar4,&param_1,unaff_SS);
        if ((((cVar2 != '\0') && (local_18 <= piVar5[2])) && (*piVar5 <= local_1c)) &&
           ((piVar5[1] <= local_16 && (local_1a <= piVar5[3])))) {
          FUN_1038_0490((int)param_4,(int)((ulong)param_4 >> 0x10),uVar4);
        }
        piVar5 = piVar5 + 4;
        uVar4 = uVar4 + 1;
      } while (uVar4 <= local_12);
    }
    FUN_1040_06c0((undefined2 *)&DAT_1610_2a38,0x1610);
  }
  return;
}


