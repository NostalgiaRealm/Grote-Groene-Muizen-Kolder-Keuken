
/* ==== FUN_0045a580 @ 0045a580 ==== 
 * signature: undefined __stdcall FUN_0045a580(int param_1, int param_2)
 * body: 0045a580-0045a8ac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045a580(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  undefined1 local_2c [38];
  int local_6;
  
  uVar1 = DAT_00512b90;
  cVar3 = '\x01' - (param_2 == 0);
  if (param_1 == 0x1b) {
    *(short *)(DAT_005125f0 + 0x3a4) = (short)param_2;
    return;
  }
  if (param_1 == 4) {
    if (DAT_00512ab0 != '\0') {
      local_6 = param_2;
      DAT_00512b90 = local_2c;
      iVar2 = FUN_00401000(0xffff,0xd508);
      FUN_00468300(iVar2);
      DAT_00512b90 = (undefined1 *)uVar1;
      return;
    }
  }
  else {
    if (param_1 == 6) {
      iVar2 = FUN_0042d990();
      FUN_00468300(iVar2);
      return;
    }
    if (param_1 == 0xb) {
      FUN_00468300(_DAT_00512b98);
      return;
    }
    if (param_1 == 5) {
      if (cVar3 != '\0') {
        thunk_FUN_00458ef0();
        return;
      }
      FUN_004651d0();
      return;
    }
    if (param_1 == 7) {
      *(char *)(DAT_005125d4 + 0x1702) = cVar3;
      return;
    }
    if (param_1 != 0x1c) {
      if (param_1 == 0xc) {
        FUN_004cb540(cVar3);
        return;
      }
      if (param_1 == 0xe) {
        DAT_005102c2 = cVar3;
        return;
      }
      if (param_1 == 0x28) {
        DAT_00512d0c = cVar3;
        return;
      }
      if (param_1 == 0x2a) {
        DAT_0051029c = param_2;
        return;
      }
      if (param_1 == 0x2b) {
        DAT_00510294 = param_2;
        return;
      }
      if (param_1 == 0x2c) {
        DAT_005102c4 = param_2;
        return;
      }
      if (param_1 == 0x34) {
        if (param_2 == 1) {
          DAT_00512bc8 = 1;
        }
        if (param_2 == 2) {
          DAT_00512bc9 = 1;
          return;
        }
      }
      else if (param_1 == 0x35) {
        if (param_2 == 1) {
          DAT_00512bc8 = 0;
        }
        if (param_2 == 2) {
          DAT_00512bc9 = 0;
          return;
        }
      }
      else {
        if (param_1 == 0x3a) {
          FUN_0042c9a0();
          FUN_004c5090(0x512ab0,param_2);
          return;
        }
        if (param_1 == 0x3b) {
          DAT_005125f4 = param_2;
          DAT_00512b84 = param_2;
          return;
        }
        if (param_1 == 0x43) {
          DAT_00512b82 = cVar3;
          return;
        }
        if (param_1 == 0x45) {
          if (DAT_005104a0 != (uint *)0x0) {
            FUN_004c1400(DAT_005104a0);
            return;
          }
        }
        else if (param_1 == 0x46) {
          DAT_0051103c = param_2 == 0;
          if ((bool)DAT_0051103c) {
            FUN_004cfde0();
            return;
          }
        }
        else {
          if (param_1 == 0x47) {
            if (param_2 == 0) {
              *(uint *)(DAT_005125d4 + 0x1444) = *(uint *)(DAT_005125d4 + 0x1444) | 0x20;
              return;
            }
            *(uint *)(DAT_005125d4 + 0x1444) = *(uint *)(DAT_005125d4 + 0x1444) & 0xffffffdf;
            return;
          }
          if (param_1 == 0x4a) {
            FUN_004cd0d0('\x01' - (param_2 == 0));
            return;
          }
          if (param_1 == 0x4e) {
            FUN_004f2200(param_2);
            return;
          }
          if (param_1 == 0x4f) {
            FUN_004f2210(param_2);
            return;
          }
          if (param_1 == 0x50) {
            FUN_004cd0c0('\x01' - (param_2 == 0));
            return;
          }
          if (param_1 == 0x51) {
            DAT_0051259a = cVar3;
            return;
          }
          if (param_1 == 0x52) {
            FUN_004cd090('\x01' - (param_2 == 0));
            return;
          }
          if (param_1 == 0x53) {
            FUN_004cd0a0(param_2 == 0);
            return;
          }
          if (param_1 == 0x54) {
            FUN_00406780('\x01' - (param_2 == 0));
            if (param_2 != 0) {
              FUN_00405980();
              return;
            }
          }
          else if (param_1 == 0x56) {
            FUN_004f2280('\x01' - (param_2 == 0));
          }
        }
      }
    }
  }
  return;
}


