
/* ==== FUN_1578_0c38 @ 1578:0c38 ==== 
 * signature: undefined __stdcall16far FUN_1578_0c38(void)
 * body: 1578:0c38-1578:0c5f;1578:0c6e-1578:0cbe;1578:0cc0-1578:0ce2;1578:0ce4-1578:0dda;1578:0ddc-1578:0de2;1578:0de4-1578:0dea;1578:0dec-1578:0df2;1578:0df4-1578:0dfa;1578:0dfc-1578:0e02;1578:0e04-1578:0e0a;1578:0e0c-1578:0e12;1578:0e14-1578:0e1a;1578:0e1c-1578:0e22;1578:0e24-1578:0e2a;1578:0e2c-1578:0e32;1578:0e34-1578:0e3a;1578:0e3c-1578:0e42;1578:0e44-1578:0e4a;1578:0e4c-1578:0e52;1578:0e54-1578:0e77
 */

long __stdcall16far FUN_1578_0c38(undefined4 param_1,ulong param_2,char param_3,undefined2 param_4)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  uint in_BX;
  undefined2 unaff_SS;
  undefined1 local_2e [26];
  long local_14;
  ulong local_10;
  undefined4 local_c;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  uVar4 = param_2 & 0xffff;
  if (param_2._2_2_ == 0) {
    if ((uint)param_2 == 0x5e) {
      local_4 = 0x13;
    }
    else if ((uint)param_2 < 0x5f) {
      if (6 < (uint)param_2 - 0x47) goto LAB_1578_0c9b;
      uVar4 = (ulong)in_BX;
      switch((uint)param_2) {
      case 0x47:
        local_4 = 4;
        break;
      case 0x48:
        local_4 = 0x17;
        break;
      case 0x49:
        local_4 = 0xb;
        break;
      case 0x4a:
        local_4 = 0x1b;
        break;
      case 0x4b:
        local_4 = 8;
        break;
      case 0x4c:
        local_4 = 0xc;
        break;
      case 0x4d:
        local_4 = 10;
      }
    }
    else if ((uint)param_2 == 0xd9) {
      local_4 = 0x1a;
    }
    else if ((uint)param_2 < 0xda) {
      if ((uint)param_2 == 0x6b) {
        local_4 = 0x12;
      }
      else {
        cVar2 = (char)param_2;
        uVar1 = (undefined1)(param_2 >> 8);
        if ((uint)param_2 < 0x6c) {
          if ((uint)param_2 == 0x67) {
            local_4 = 0x1e;
          }
          else {
            if (0x67 < (uint)param_2) goto LAB_1578_0c9b;
            uVar4 = (ulong)CONCAT11(uVar1,cVar2 + -0x5f);
            if ((char)(cVar2 + -0x5f) == '\0') {
              local_4 = 3;
            }
            else {
              uVar4 = (ulong)CONCAT11(uVar1,cVar2 + -0x60);
              if ((char)(cVar2 + -0x60) == '\0') {
                local_4 = 0xe;
              }
              else {
                uVar4 = (ulong)CONCAT11(uVar1,cVar2 + -0x61);
                if ((char)(cVar2 + -0x61) != '\0') goto LAB_1578_0c9b;
                local_4 = 0xd;
              }
            }
          }
        }
        else if ((uint)param_2 == 0x81) {
          local_4 = 5;
        }
        else {
          if (0x81 < (uint)param_2) goto LAB_1578_0c9b;
          uVar4 = (ulong)CONCAT11(uVar1,cVar2 + -0x6c);
          if ((char)(cVar2 + -0x6c) == '\0') {
            local_4 = 9;
          }
          else {
            uVar4 = (ulong)CONCAT11(uVar1,cVar2 + -0x6d);
            if ((char)(cVar2 + -0x6d) == '\0') {
              local_4 = 7;
            }
            else {
              uVar4 = (ulong)CONCAT11(uVar1,cVar2 + -0x6e);
              if ((char)(cVar2 + -0x6e) == '\0') {
                local_4 = 2;
              }
              else {
                uVar4 = (ulong)CONCAT11(uVar1,cVar2 + -0x6f);
                if ((char)(cVar2 + -0x6f) != '\0') goto LAB_1578_0c9b;
                local_4 = 0x16;
              }
            }
          }
        }
      }
    }
    else if ((uint)param_2 == 0x169) {
      local_4 = 0x19;
    }
    else if ((uint)param_2 < 0x16a) {
      if ((uint)param_2 == 0x14c) {
        local_4 = 0x18;
        uVar4 = 0;
      }
      else if ((uint)param_2 == 0x152) {
        local_4 = 0xf;
        uVar4 = 0;
      }
      else if ((uint)param_2 == 0x153) {
        local_4 = 0x10;
        uVar4 = 0;
      }
      else if ((uint)param_2 == 0x154) {
        local_4 = 0x14;
        uVar4 = 0;
      }
      else {
        if ((uint)param_2 != 0x155) goto LAB_1578_0c9b;
        local_4 = 0x15;
        uVar4 = 0;
      }
    }
    else if ((uint)param_2 == 0x1d2) {
      local_4 = 0x1c;
      uVar4 = 0;
    }
    else if ((uint)param_2 == 0x1d3) {
      local_4 = 0x20;
      uVar4 = 0;
    }
    else if ((uint)param_2 == 0x1d4) {
      local_4 = 0x1d;
      uVar4 = 0;
    }
    else if ((uint)param_2 == 0x1da) {
      local_4 = 1;
      uVar4 = 0;
    }
    else {
      if ((uint)param_2 != 0x222) goto LAB_1578_0c9b;
      local_4 = 0x1f;
      uVar4 = 0;
    }
    FUN_1148_09ec((int)param_1 + 4,(int)((ulong)param_1 >> 0x10),local_4,
                  (int)CONCAT31((int3)(uVar4 >> 8),param_3),param_4);
    iVar3 = 0;
  }
  else {
LAB_1578_0c9b:
    local_14 = -0x7ffbf82b;
    local_4 = param_4;
    cVar2 = FUN_1148_088a(0,&local_4,unaff_SS);
    if (cVar2 != '\0') {
      local_10 = param_2;
      local_c = param_1;
      local_8 = (int)param_3;
      local_6 = local_8 >> 0xf;
      FUN_1010_0db0(local_2e,unaff_SS,(int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10),
                    &local_10,unaff_SS,0x2f,local_4);
      return local_14;
    }
    iVar3 = -1;
  }
  return (long)iVar3;
}


