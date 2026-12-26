
/* ==== FUN_00413090 @ 00413090 ==== 
 * signature: short __stdcall FUN_00413090(short * param_1, char * param_2, size_t param_3)
 * body: 00413090-00413298
 */

short FUN_00413090(short *param_1,char *param_2,size_t param_3)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  LONG LVar6;
  int iVar7;
  size_t _Size;
  bool bVar8;
  byte local_e;
  short local_c;
  undefined2 uStack_8;
  undefined2 uStack_6;
  DWORD local_4;
  
  if ((*(byte *)(param_1 + 0x96) & 4) != 0) {
    FUN_00497980((int)param_1);
  }
  uVar3 = FUN_004132c0(param_1,&local_4);
  local_c = (short)uVar3;
  if ((local_c == 0) && ((int)(local_4 - *(int *)(param_1 + 1)) < (int)param_3)) {
    param_3 = local_4 - *(int *)(param_1 + 1);
  }
  if (0 < *(int *)(param_1 + 0x11)) {
    uVar4 = FUN_00434520(param_1);
    local_c = (short)uVar4;
    if (local_c != 0) goto LAB_00413277;
  }
  uVar1 = param_1[0x96];
  local_e = ~(byte)uVar1 & 1;
  bVar8 = local_e == 0;
  while (0 < (int)param_3) {
    bVar2 = false;
    if (local_e != 0) {
      iVar7 = *(int *)(param_1 + 1) - *(int *)(param_1 + 0xd);
      _Size = *(int *)(param_1 + 0xf) - iVar7;
      if ((-1 < iVar7) && (0 < (int)_Size)) {
        if ((int)param_3 <= (int)_Size) {
          _Size = param_3;
        }
        param_3 = param_3 - _Size;
        FID_conflict__memcpy(param_2,(void *)(**(int **)(param_1 + 7) + iVar7),_Size);
        *(size_t *)(param_1 + 1) = *(int *)(param_1 + 1) + _Size;
        if ((int)param_3 < 1) break;
        param_2 = param_2 + _Size;
      }
    }
    if (local_c != 0) break;
    if (((uVar1 & 2) != 0) &&
       (iVar7 = *(int *)(param_1 + 1),
       *(int *)(param_1 + 0xb) <
       (int)(iVar7 + ((int)(iVar7 + (iVar7 >> 0x1f & 0x1ffU)) >> 9) * -0x200 + param_3))) {
      local_e = 0;
    }
    if ((*(int *)(param_1 + 0xb) < (int)param_3) || (local_e == 0)) {
      LVar6 = *(LONG *)(param_1 + 1);
      bVar2 = true;
      uStack_8 = (undefined2)param_3;
      uStack_6 = (undefined2)(param_3 >> 0x10);
      pcVar5 = param_2;
    }
    else {
      pcVar5 = (char *)FUN_00401360(*(uint **)(param_1 + 7));
      uStack_8 = (undefined2)*(undefined4 *)(param_1 + 0xb);
      uStack_6 = (undefined2)((uint)*(undefined4 *)(param_1 + 0xb) >> 0x10);
      LVar6 = ((int)(*(int *)(param_1 + 1) + (*(int *)(param_1 + 1) >> 0x1f & 0x1ffU)) >> 9) << 9;
      *(LONG *)(param_1 + 0xd) = LVar6;
    }
    local_c = FUN_0041c260((undefined4 *)(param_1 + 0x97),*param_1,LVar6,pcVar5,(uint *)&uStack_8,
                           bVar8 | ((uVar1 & 2) == 0) - 1U & 2);
    if (bVar2) {
      if ((uVar1 & 2) == 0) {
        param_3 = param_3 - CONCAT22(uStack_6,uStack_8);
        *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + CONCAT22(uStack_6,uStack_8);
      }
      else {
        *(size_t *)(param_1 + 1) = *(int *)(param_1 + 1) + param_3;
LAB_00413270:
        *(byte *)(param_1 + 0x96) = *(byte *)(param_1 + 0x96) | 4;
      }
      break;
    }
    if ((uVar1 & 2) != 0) {
      *(char **)(param_1 + 0xa4) = param_2;
      *(size_t *)(param_1 + 0xa6) = param_3;
      param_1[0xa8] = (short)*(undefined4 *)(param_1 + 1) - param_1[0xd];
      *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + *(int *)(param_1 + 0xb);
      goto LAB_00413270;
    }
    *(uint *)(param_1 + 0xf) = CONCAT22(uStack_6,uStack_8);
    FUN_00401390(*(uint **)(param_1 + 7));
  }
LAB_00413277:
  if ((local_c == -0x27) && ((int)param_3 < 1)) {
    local_c = 0;
  }
  return local_c;
}


