
/* ==== FUN_1000_07e0 @ 1000:07e0 ==== 
 * signature: long __stdcall16far FUN_1000_07e0(undefined * param_1, int param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:07e0-1000:09b4
 */

long __stdcall16far
FUN_1000_07e0(undefined *param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  int in_AX;
  int in_CX;
  int in_DX;
  code *in_BX;
  long lVar1;
  long lVar2;
  int local_1c [7];
  char *local_e;
  char *local_c;
  int local_a;
  int local_8;
  
  local_1c[0] = in_CX;
  local_a = in_AX;
  local_8 = in_DX;
  if (((in_DX == 0) && (in_AX == 0)) || (lVar1 = MOAEQUALID(), lVar1 != 0)) {
    local_1c[4] = 0x2e0;
    local_c = (char *)s__SmackNextFrame_4_1018_1006 + 2;
    local_1c[2] = 1;
    local_1c[3] = 0;
    if ((local_1c[0] == 0) && (in_BX == (code *)0x0)) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*in_BX)();
    }
    if (lVar1 != 0) {
      return lVar1;
    }
    if (((param_2 != 0) || (param_1 != (undefined *)0x0)) &&
       (lVar1 = (*(code *)param_1)(), lVar1 != 0)) {
      return lVar1;
    }
  }
  lVar1 = 0;
  if (((local_8 == 0) && (local_a == 0)) || (lVar2 = MOAEQUALID(), lVar2 != 0)) {
    local_1c[6] = 0x2f0;
    local_e = (char *)s__SmackNextFrame_4_1018_1006 + 2;
    local_1c[1] = 1;
    local_1c[5] = 0;
    if ((local_1c[0] == 0) && (in_BX == (code *)0x0)) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*in_BX)();
    }
    if ((lVar1 == 0) && ((param_2 != 0 || (param_1 != (undefined *)0x0)))) {
      lVar1 = (*(code *)param_1)();
    }
  }
  return lVar1;
}


