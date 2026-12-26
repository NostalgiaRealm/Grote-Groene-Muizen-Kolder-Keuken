
/* ==== FUN_1248_0d98 @ 1248:0d98 ==== 
 * signature: undefined __stdcall16far FUN_1248_0d98(void)
 * body: 1248:0d98-1248:0e10;1248:0e12-1248:0e5c;1248:0e5e-1248:0ec6;1248:0ec8-1248:0f5d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __stdcall16far FUN_1248_0d98(undefined4 param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined2 in_DX;
  int iVar9;
  undefined2 unaff_SS;
  int local_10;
  int local_e;
  uint local_c;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 uStack_4;
  
  local_c = 0;
  local_e = 0;
  if (_DAT_1610_059e != (undefined4 *)0x0) {
    uVar5 = FUN_1010_0140(_DAT_1610_059e);
    local_c = 0;
    if (uVar5 != 0) {
      local_c = uVar5 >> 2;
    }
  }
  uVar3 = DAT_1610_1e52;
  uVar2 = DAT_1610_05a0;
  if (param_3 == 0) {
    if (_DAT_1610_059e != (undefined4 *)0x0) {
      iVar9 = DAT_1610_268a * 4;
      *(undefined2 *)(iVar9 + 0x2000) = DAT_1610_059e;
      *(undefined2 *)(iVar9 + 0x2002) = DAT_1610_05a0;
      DAT_1610_268a = DAT_1610_268a + 1;
      _DAT_1610_059e = (undefined4 *)0x0;
      in_DX = uVar2;
    }
    puVar6 = (undefined4 *)FUN_10d8_0c88();
LAB_1248_0f4e:
    _DAT_1610_059e = (undefined4 *)CONCAT22(in_DX,puVar6);
  }
  else {
    if (param_3 != 1) {
      if (param_3 == 2) {
        if (_DAT_1610_059e == (undefined4 *)0x0) {
          return param_2;
        }
        puVar1 = (undefined2 *)((int)DAT_1610_059e + 2);
        if (local_c == 0) {
          return param_2;
        }
        piVar7 = (int *)(int *)*_DAT_1610_059e;
        local_a._2_2_ = 0;
        do {
          if (*piVar7 == param_2) {
            return piVar7[1];
          }
          piVar7 = piVar7 + 2;
          local_a._2_2_ = local_a._2_2_ + 1;
        } while (local_a._2_2_ < local_c);
        return param_2;
      }
      if (param_3 != 3) {
        if (param_3 != 4) {
          return local_e;
        }
        if (_DAT_1610_059e == (undefined4 *)0x0) {
          return local_e;
        }
        FUN_1130_0c7c(_DAT_1610_059e);
        if (DAT_1610_268a < 1) {
          _DAT_1610_059e = (undefined4 *)0x0;
          return local_e;
        }
        DAT_1610_268a = DAT_1610_268a + -1;
        puVar6 = (undefined4 *)*(undefined2 *)(DAT_1610_268a * 4 + 0x2000);
        in_DX = *(undefined2 *)(DAT_1610_268a * 4 + 0x2002);
        goto LAB_1248_0f4e;
      }
    }
    if (_DAT_1610_059e != (undefined4 *)0x0) {
      FUN_11d8_0000(&local_10,unaff_SS,param_1);
      piVar7 = *(int **)_DAT_1610_059e;
      uVar2 = *(undefined2 *)((int)(undefined4 *)_DAT_1610_059e + 2);
      _local_6 = CONCAT22(uVar2,local_6);
      uVar5 = 0;
      local_e = 0;
      if (local_c != 0) {
        do {
          if (*piVar7 == param_2) {
            piVar7[1] = local_10;
            break;
          }
          piVar7 = piVar7 + 2;
          uVar5 = uVar5 + 1;
        } while (uVar5 < local_c);
      }
      if (uVar5 == local_c) {
        uVar5 = (uVar5 + 1) * 4;
        local_a = (ulong)uVar5;
        cVar4 = FUN_10c0_0324(uVar5,0,*(undefined4 *)&DAT_1610_059e);
        if (cVar4 != '\0') {
          piVar8 = (int *)(*(long *)*(undefined4 *)&DAT_1610_059e + local_a + -4);
          *piVar8 = param_2;
          ((int *)piVar8)[1] = local_10;
          local_e = 1;
        }
      }
    }
  }
  return local_e;
}


