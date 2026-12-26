
/* ==== FUN_14f8_1524 @ 14f8:1524 ==== 
 * signature: undefined __stdcall16far FUN_14f8_1524(void)
 * body: 14f8:1524-14f8:15b0;14f8:15b2-14f8:160a;14f8:160c-14f8:1618;14f8:161a-14f8:1651
 */

void __stdcall16far FUN_14f8_1524(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined2 uVar6;
  undefined1 local_12 [8];
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  param_1 = param_1 + -0x1c;
  local_8 = 0;
  iVar4 = param_1;
  iVar3 = param_1;
  if (0 < param_1) {
    do {
      local_4 = iVar3;
      local_6 = iVar4;
      FUN_1228_127c(0);
      FUN_1228_127c(0);
      param_1 = param_1 + -1;
      iVar4 = local_6;
      iVar3 = local_4;
    } while (param_1 != 0);
  }
  do {
    FUN_1228_11f4(0xfc2,0x14f8);
    if (DAT_1608_86f0 != 0) {
      return;
    }
    FUN_11d0_12ec(&local_a,unaff_SS,local_12,unaff_SS);
    if (local_a == 0x2e) {
      FUN_1228_11f4(0xfc2,0x14f8);
      if (DAT_1608_86f0 != 0) {
        return;
      }
      FUN_11d0_12ec(&local_a,unaff_SS,local_12,unaff_SS);
    }
    else {
      FUN_1228_127c(0);
    }
    if (local_a != 0x3c) {
      uVar6 = 0x12;
code_r0x14f8160f:
      FUN_14f8_2bfa(uVar6);
      return;
    }
    cVar2 = FUN_11d0_12ec(&local_a,unaff_SS,local_12,unaff_SS);
    if ((cVar2 == '\0') || (iVar3 = local_a + -0x1c, 3 < iVar3)) {
LAB_14f8_1622:
      FUN_11e8_09e6(local_12,unaff_SS);
      if (2 < iVar4) {
        return;
      }
      iVar3 = 3 - iVar4;
      local_8 = iVar4;
      do {
        FUN_1228_127c(0);
        FUN_1228_127c(0);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return;
    }
    if (iVar3 <= iVar4) {
      if (-1 < iVar3) {
        uVar6 = 0x23;
        goto code_r0x14f8160f;
      }
      goto LAB_14f8_1622;
    }
    iVar1 = iVar4 + 1;
    iVar4 = iVar3;
    if (iVar1 < iVar3) {
      iVar5 = iVar3 - iVar1;
      local_8 = iVar1;
      local_4 = iVar3;
      do {
        FUN_1228_127c(0);
        FUN_1228_127c(0);
        iVar5 = iVar5 + -1;
        iVar4 = local_4;
      } while (iVar5 != 0);
    }
  } while( true );
}


