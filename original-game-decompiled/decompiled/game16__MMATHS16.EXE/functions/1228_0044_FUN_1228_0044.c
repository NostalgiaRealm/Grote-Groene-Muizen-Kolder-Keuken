
/* ==== FUN_1228_0044 @ 1228:0044 ==== 
 * signature: undefined __stdcall16far FUN_1228_0044(void)
 * body: 1228:0044-1228:008a;1228:008c-1228:00aa;1228:00ac-1228:010a;1228:010c-1228:0224;1228:0226-1228:028b
 */

long __stdcall16far
FUN_1228_0044(char param_1,undefined2 *param_2,undefined2 param_3,long param_4,long param_5,
             undefined4 param_6)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined4 local_8;
  byte local_3;
  
  uVar5 = (undefined2)((ulong)param_6 >> 0x10);
  iVar1 = (int)param_6;
  iVar3 = 0;
  local_3 = *(byte *)(iVar1 + (uint)param_5);
  *param_2 = 0xe;
  iVar4 = (uint)param_5 + 1;
  param_5 = CONCAT22(param_5._2_2_ + (uint)(0xfffe < (uint)param_5),iVar4);
  if (param_5 < param_4) {
    if (local_3 != 0xd) {
      if (param_1 != '\0') {
        while (((param_5 < param_4 && (local_3 != 0x22)) && (local_3 != 10))) {
          iVar4 = iVar3;
          if (iVar3 < 0x1f) {
            iVar4 = iVar3 + 1;
            *(byte *)((int)param_2 + iVar3 + 3) = local_3;
          }
          pbVar2 = (byte *)(iVar1 + (uint)param_5);
          param_5 = param_5 + 1;
          iVar3 = iVar4;
          local_3 = *pbVar2;
        }
        *(char *)(param_2 + 1) = (char)iVar3;
        *param_2 = 6;
LAB_1228_027a:
        return CONCAT22(param_5._2_2_ - (uint)((uint)param_5 == 0),(uint)param_5 + -1);
      }
      if (local_3 == 0x3a) {
        *param_2 = 2;
        return param_5;
      }
      if (local_3 == 0x22) {
        *param_2 = 0;
        return param_5;
      }
      if (local_3 != 0x3b) {
        if (local_3 != 0x2d) {
          if (local_3 == 0x3d) {
            if (param_4 <= param_5) {
              return param_5;
            }
            if (*(char *)(iVar1 + iVar4) != '>') {
              return param_5 + 1;
            }
            *param_2 = 7;
            return param_5 + 1;
          }
          if ((*(byte *)(local_3 + 0x1529) & 4) == 0) {
            if ((*(byte *)(local_3 + 0x1529) & 3) == 0) {
              return param_5;
            }
            while ((param_5 < param_4 && ((*(byte *)(local_3 + 0x1529) & 7) != 0))) {
              iVar4 = iVar3;
              if (iVar3 < 0x1f) {
                iVar4 = iVar3 + 1;
                *(byte *)((int)param_2 + iVar3 + 3) = local_3;
              }
              local_3 = *(byte *)(iVar1 + (uint)param_5);
              param_5 = param_5 + 1;
              iVar3 = iVar4;
            }
            *(char *)(param_2 + 1) = (char)iVar3;
            *param_2 = 3;
          }
          else {
            while ((param_5 < param_4 && ((*(byte *)(local_3 + 0x1529) & 4) != 0))) {
              iVar4 = iVar3;
              if (iVar3 < 0x1f) {
                iVar4 = iVar3 + 1;
                *(byte *)((int)param_2 + iVar3 + 3) = local_3;
              }
              local_3 = *(byte *)(iVar1 + (uint)param_5);
              param_5 = param_5 + 1;
              iVar3 = iVar4;
            }
            *(char *)(param_2 + 1) = (char)iVar3;
            FUN_10c0_09c4(&local_8,unaff_SS,param_2 + 1,param_3);
            *param_2 = 0xb;
            *(undefined4 *)(param_2 + 0x11) = local_8;
          }
          goto LAB_1228_027a;
        }
        if (param_4 <= param_5) {
          return param_5;
        }
        param_5 = param_5 + 1;
        if (*(char *)(iVar1 + iVar4) != '-') {
          return param_5;
        }
      }
      *param_2 = 1;
      return param_5;
    }
    if ((param_5 < param_4) && (*(char *)(iVar1 + iVar4) == '\n')) {
      param_5 = param_5 + 1;
    }
  }
  *param_2 = 0xd;
  return param_5;
}


