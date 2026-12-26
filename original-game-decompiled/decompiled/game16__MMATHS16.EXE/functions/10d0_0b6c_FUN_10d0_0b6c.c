
/* ==== FUN_10d0_0b6c @ 10d0:0b6c ==== 
 * signature: undefined __stdcall16far FUN_10d0_0b6c(void)
 * body: 10d0:0b6c-10d0:0b97;10d0:0bd6-10d0:0c50;10d0:0c52-10d0:0c92;10d0:0c94-10d0:0cca;10d0:0ccc-10d0:0cf4;10d0:0cf6-10d0:0d44;10d0:0d46-10d0:0d94
 */

void __stdcall16far FUN_10d0_0b6c(int *param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 local_22;
  undefined4 local_1e [6];
  int local_4;
  
  iVar1 = *param_1;
  local_4 = ((int *)param_1)[1];
  switch(((int *)param_1)[4]) {
  case 3:
    FUN_1050_248e((int *)param_1,param_1._2_2_);
    if (*(long *)(iVar1 + 0x14) != 0) {
      FUN_1148_1b62(*(undefined4 *)(iVar1 + 0x14));
      local_22 = (undefined4 *)CONCAT22(local_4,(undefined4 *)(iVar1 + 0x14));
      FUN_10f8_1e86((undefined4 *)(iVar1 + 0x14),local_4);
      FUN_1220_0184(*local_22);
    }
    break;
  case 4:
    FUN_1150_0000(0,0,local_1e,unaff_SS,10,*(undefined4 *)param_1);
    FUN_13e8_0c40((int)*(undefined4 *)(iVar1 + 0x14),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0x14) >> 0x10),
                  (int)*(undefined4 *)(iVar1 + 4),(int)((ulong)*(undefined4 *)(iVar1 + 4) >> 0x10),
                  local_1e[0],*(undefined4 *)((int *)param_1 + 5));
    break;
  default:
    FUN_1050_248e(param_1);
    break;
  case 7:
  case 8:
  case 9:
  case 0x12:
  case 0x13:
    FUN_1040_0b0e((int *)param_1,param_1._2_2_);
    break;
  case 10:
    *(undefined4 *)((int *)param_1)[5] = 0x434c5554;
    *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + 4) = 0;
    ((int *)param_1)[0xe] = 0;
    ((int *)param_1)[0xd] = 0;
    return;
  case 0xb:
    ((int *)param_1 + 0xd)[0] = 0x5554;
    ((int *)param_1 + 0xd)[1] = 0x434c;
    return;
  case 0xe:
    FUN_13e0_0cd2((int *)param_1,param_1._2_2_);
    if (*(long *)(iVar1 + 0x14) != 0) goto LAB_10d0_0cbc;
    break;
  case 0x10:
    FUN_13e0_0abc(1,0x5554,0x434c,*(undefined4 *)(iVar1 + 0x14),(int *)param_1,param_1._2_2_);
    return;
  case 0x11:
    FUN_13e0_0cfa((int *)param_1,param_1._2_2_);
LAB_10d0_0cbc:
    FUN_13e8_0e16(iVar1,local_4);
    return;
  case 0x1e:
    iVar1 = ((int *)param_1)[5];
    local_4 = ((int *)param_1)[6];
    FUN_1050_248e((int *)param_1,param_1._2_2_);
    if ((*(long *)((int *)param_1 + 0xd) == -0x7ffbf445) ||
       (*(long *)((int *)param_1 + 0xd) == -0x7ffbf444)) {
      uVar2 = FUN_13e8_0ec4(iVar1,local_4,*(undefined4 *)((int *)param_1 + 2));
LAB_10d0_0d34:
      ((int *)param_1)[0xd] = (int)uVar2;
      ((int *)param_1)[0xe] = (int)((ulong)uVar2 >> 0x10);
      return;
    }
    break;
  case 0x1f:
    iVar1 = ((int *)param_1)[5];
    local_4 = ((int *)param_1)[6];
    FUN_1050_248e((int *)param_1,param_1._2_2_);
    if ((*(long *)((int *)param_1 + 0xd) == -0x7ffbf445) ||
       (*(long *)((int *)param_1 + 0xd) == -0x7ffbf444)) {
      uVar2 = FUN_13e8_0f62(iVar1,local_4,*(undefined4 *)((int *)param_1 + 2));
      goto LAB_10d0_0d34;
    }
  }
  return;
}


