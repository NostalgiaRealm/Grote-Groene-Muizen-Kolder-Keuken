
/* ==== FUN_1228_03ee @ 1228:03ee ==== 
 * signature: undefined __stdcall16far FUN_1228_03ee(void)
 * body: 1228:03ee-1228:0412;1228:0414-1228:0478;1228:049e-1228:04ba;1228:04bc-1228:04e4;1228:04e6-1228:04f4;1228:04f6-1228:0514;1228:0516-1228:0574;1228:0576-1228:059e;1228:05a0-1228:05cc;1228:05ce-1228:0600;1228:0602-1228:063a;1228:063c-1228:064a;1228:064c-1228:0674;1228:0676-1228:069e;1228:06a0-1228:06b4;1228:06b6-1228:06da;1228:06dc-1228:0798;1228:079a-1228:082b
 */

undefined2 __stdcall16far
FUN_1228_03ee(int *param_1,int *param_2,undefined4 param_3,long *param_4,undefined2 param_5,
             undefined4 param_6,int param_7)

{
  char cVar1;
  int iVar2;
  ulong in_EAX;
  int in_DX;
  int extraout_DX;
  undefined2 uVar3;
  ulong uVar4;
  undefined4 uVar5;
  char local_3;
  
  local_3 = '\0';
  if ((param_7 == 5) || (param_7 == 0xb)) {
    local_3 = '\x01';
  }
  if (param_7 != 1) {
    if (local_3 == '\0') {
      uVar4 = FUN_1228_0000(param_3,*param_4,param_6);
      in_EAX = uVar4 & 0xffff;
      *(int *)param_4 = (int)uVar4;
      *(undefined2 *)((int)param_4 + 2) = (int)(uVar4 >> 0x10);
    }
    uVar5 = FUN_1228_0044((int)CONCAT31((int3)(in_EAX >> 8),local_3),param_2,param_3,*param_4,
                          param_6);
    *(int *)param_4 = (int)uVar5;
    *(undefined2 *)((int)param_4 + 2) = (int)((ulong)uVar5 >> 0x10);
    FUN_1228_028c(param_2);
    in_DX = extraout_DX;
  }
  switch(param_7) {
  case 0:
    if (*param_2 == 0xd) {
      return 0x12;
    }
    if (*param_2 == 1) {
      return 1;
    }
    if (*param_2 != 4) {
      return 0x11;
    }
    iVar2 = ((int *)param_2)[0x11];
    *param_1 = iVar2;
    if ((iVar2 == 2) && (*(char *)((int)(int *)param_1 + 0x217) == '\0')) {
      return 1;
    }
    return 2;
  case 1:
    uVar3 = (undefined2)((ulong)param_6 >> 0x10);
    iVar2 = (int)param_6;
    cVar1 = *(char *)((int)*param_4 + iVar2);
    while (cVar1 != '\r') {
      *param_4 = *param_4 + 1;
      cVar1 = *(char *)((int)*param_4 + iVar2);
    }
    *param_4 = *param_4 + 1;
    if (*(char *)((int)*param_4 + iVar2) != '\n') {
      return 0x12;
    }
    *param_4 = *param_4 + 1;
    return 0x12;
  case 2:
    if (*param_2 == 2) {
      return 3;
    }
    break;
  case 3:
    ((int *)param_1)[0x108] = 3;
    if (*param_2 == 0) {
      return 5;
    }
    if ((((*param_2 == 3) || (*param_2 == 4)) || (*param_2 == 8)) ||
       ((*param_2 == 9 || (*param_2 == 10)))) {
      FUN_1228_08d2((int *)param_1 + 1,param_1._2_2_,(int *)param_2 + 1,param_2._2_2_);
      return 4;
    }
    if (*param_2 == 7) {
      ((int *)param_1)[0x108] = 2;
      return 6;
    }
    break;
  case 4:
    if (*param_2 == 7) {
      return 6;
    }
    break;
  case 5:
    if (*param_2 == 6) {
      FUN_1228_08d2((int *)CONCAT22(param_1._2_2_,(int *)param_1 + 1),(int *)param_2 + 1,
                    param_2._2_2_);
      return 7;
    }
    break;
  case 6:
    if (*param_2 == 4) {
      ((int *)param_1)[0x84] = ((int *)param_2)[0x11];
      return 8;
    }
    break;
  case 7:
    if (*param_2 == 0) {
      return 4;
    }
    break;
  case 8:
    if (*param_2 == 2) {
      if (((int *)param_1)[0x108] == 2) {
        return 0xf;
      }
      return 9;
    }
    break;
  case 9:
    if (*param_2 == 0) {
      return 0xb;
    }
    if (((*param_2 == 3) || (*param_2 == 4)) ||
       ((*param_2 == 8 || ((*param_2 == 9 || (*param_2 == 10)))))) {
      FUN_1228_08d2((int *)CONCAT22(param_1._2_2_,(int *)param_1 + 0x85),(int *)param_2 + 1,
                    param_2._2_2_);
      return 10;
    }
    break;
  case 10:
    if (*param_2 == 8) {
      return 0xc;
    }
    if (*param_2 == 0xb) {
      if (2000 < *(long *)((int *)param_2 + 0x11)) {
        return 0x11;
      }
LAB_1228_06f5:
      ((int *)param_1)[0x109] = ((int *)param_2)[0x11];
      return 0xd;
    }
    goto LAB_1228_0662;
  case 0xb:
    if (*param_2 == 6) {
      FUN_1228_08d2((int *)CONCAT22(param_1._2_2_,(int *)param_1 + 0x85),(int *)param_2 + 1,
                    param_2._2_2_);
      return 0xe;
    }
    break;
  case 0xc:
    if (*param_2 == 9) {
      *(undefined1 *)((int *)param_1 + 0x10b) = 1;
    }
    else {
      if (*param_2 != 10) {
        return 0x11;
      }
      *(undefined1 *)((int *)param_1 + 0x10b) = 0;
    }
    return 0xf;
  case 0xd:
    if (*param_2 == 7) {
      return 0x10;
    }
    break;
  case 0xe:
    if (*param_2 == 0) {
      return 10;
    }
    break;
  case 0xf:
    if (*param_2 == 0xb) goto LAB_1228_06f5;
LAB_1228_0662:
    if (*param_2 == 1) {
      return 1;
    }
    if (*param_2 == 0xd) {
      return 0x12;
    }
    break;
  case 0x10:
    if (*param_2 == 0xb) {
      if (((int *)param_1)[0x108] == 2) {
        if ((*(long *)((int *)param_1 + 0x10c) == 0) &&
           (*(char *)((int)(int *)param_1 + 0x217) == '\0')) {
          iVar2 = FUN_10f0_15b4();
          ((int *)param_1)[0x10c] = iVar2;
          ((int *)param_1)[0x10d] = in_DX;
        }
        if ((((*(long *)((int *)param_1 + 0x10c) != 0) && (0x7f < ((int *)param_1)[0x109])) &&
            (((int *)param_1)[0x109] < 0x100)) &&
           ((0x7f < *(long *)((int *)param_2 + 0x11) && (*(long *)((int *)param_2 + 0x11) < 0x100)))
           ) {
          *(undefined1 *)
           ((int)**(undefined4 **)((int *)param_1 + 0x10c) + (uint)*(byte *)((int *)param_1 + 0x109)
           ) = (char)((int *)param_2)[0x11];
        }
      }
      else {
        if ((*(long *)((int *)param_1 + 0x10c) == 0) &&
           (*(char *)((int)(int *)param_1 + 0x217) == '\0')) {
          iVar2 = FUN_10f0_14e8();
          ((int *)param_1)[0x10c] = iVar2;
          ((int *)param_1)[0x10d] = in_DX;
        }
        FUN_1228_0884(((int *)param_2)[0x11],((int *)param_1)[0x109],
                      *(undefined4 *)((int *)param_1 + 0x10c));
      }
      ((int *)param_1)[0x109] = 0;
      return 0xf;
    }
    break;
  case 0x11:
    ((int *)param_1)[0x10a] = 1;
    return 0x12;
  }
  return 0x11;
}


