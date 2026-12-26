
/* ==== FUN_1008_4b84 @ 1008:4b84 ==== 
 * signature: undefined __cdecl16far FUN_1008_4b84(void)
 * body: 1008:4b84-1008:4daa
 */

undefined2 __cdecl16far
FUN_1008_4b84(int param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4,
             undefined2 param_5,char *param_6,char *param_7,int param_8,int param_9)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  uint in_DX;
  undefined2 unaff_SS;
  undefined1 local_116 [256];
  int local_16;
  int local_14;
  undefined2 local_12;
  undefined2 local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  if (DAT_1018_0456 == 0) {
    local_6 = param_8;
    local_4 = 0;
    if ((param_1 == 0) && (*param_6 == '\0')) {
      *param_7 = '0';
      uVar4 = Ordinal_6();
      return uVar4;
    }
    return 1;
  }
  local_8 = 1;
  local_6 = 0;
  local_e = param_8;
  local_c = 0;
  uVar2 = _WOWCALLPROC32(DAT_1018_097c,DAT_1018_097e,9,0,5,0,*(undefined2 *)(param_1 * 4 + 0x198),
                         *(undefined2 *)(param_1 * 4 + 0x19a),param_2,param_3,0,0,1,0,&local_12);
  in_DX = in_DX | uVar2;
  if (in_DX != 0) {
    return local_8;
  }
  uVar4 = 0x1010;
  iVar3 = _WOWCALLPROC32(DAT_1018_0984,DAT_1018_0986,0x1f,0,6,0,local_12,local_10,(char *)param_6,
                         param_6._2_2_,0,0,&local_16);
  if (in_DX == 0 && iVar3 == 0) {
    iVar3 = 0;
    do {
      if ((*(int *)(iVar3 * 4 + 0x1ac) == local_16) && (*(int *)(iVar3 * 4 + 0x1ae) == local_14))
      break;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 5);
    if ((((param_9 == 0) || (local_16 != 3)) || (local_14 != 0)) ||
       ((local_e != 4 || (local_c != 0)))) {
      *param_7 = (char)iVar3 + '0';
      if (iVar3 == 3) {
        uVar4 = 0x1088;
        _WSPRINTF(0x1010,param_4,param_5,0x71b6,0x1010,*param_4,param_4[1]);
      }
      local_a = iVar3;
      if (iVar3 == 4) {
        local_4 = 0;
        for (iVar3 = 0; (iVar3 < local_e && (iVar3 < 0x7f)); iVar3 = iVar3 + 1) {
          uVar1 = FUN_1008_4dac(*(byte *)((int)param_4 + iVar3) >> 4);
          local_116[iVar3 * 2] = uVar1;
          uVar4 = 0x1008;
          uVar1 = FUN_1008_4dac(*(byte *)((int)param_4 + iVar3) & 0xf);
          local_116[iVar3 * 2 + 1] = uVar1;
        }
        local_116[iVar3 * 2] = 0;
        LSTRCPY(uVar4,local_116,unaff_SS,param_4);
      }
      if (4 < local_a) goto LAB_1008_4d40;
    }
    else {
      *param_7 = '3';
      _WSPRINTF(0x1010,param_4,param_5,0x71b6,0x1010,*param_4,param_4[1]);
    }
    local_6 = 0;
    local_8 = 0;
  }
LAB_1008_4d40:
  _WOWCALLPROC32(DAT_1018_0988,DAT_1018_098a,0,0,1,0,local_12,local_10);
  return local_8;
}


