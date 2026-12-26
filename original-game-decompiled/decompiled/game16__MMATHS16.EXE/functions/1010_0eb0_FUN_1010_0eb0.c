
/* ==== FUN_1010_0eb0 @ 1010:0eb0 ==== 
 * signature: undefined __stdcall16far FUN_1010_0eb0(void)
 * body: 1010:0eb0-1010:0f02;1010:0f24-1010:0f7e;1010:0f80-1010:0f96;1010:0fba-1010:1008;1010:1028-1010:1032;1010:1034-1010:1050;1010:1052-1010:105c;1010:105e-1010:1068;1010:106a-1010:1074;1010:1076-1010:1080;1010:1082-1010:108c;1010:108e-1010:10ab
 */

undefined4 * __stdcall16far FUN_1010_0eb0(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  undefined1 local_e [4];
  undefined4 local_a;
  undefined2 local_6;
  char local_3;
  
  puVar2 = (undefined4 *)FUN_1010_0024(local_e,0);
  local_a = *puVar2;
  if ((*(int *)((int)param_1 + 0xe) != 0 || *(int *)(param_1 + 3) != 0) &&
     (*(int *)((int)param_1 + 0x16) != 0x12)) {
    local_3 = '\0';
    puVar2 = (undefined4 *)(undefined4 *)param_1[3];
    cVar1 = *(char *)((int)puVar2 + 0xe);
    if ((uint)(int)cVar1 < 0x10) {
      puVar2 = (undefined4 *)(cVar1 * 2);
      switch(cVar1) {
      case '\0':
      case '\b':
      case '\n':
        goto switchD_1010_0efe_caseD_0;
      case '\x01':
      case '\x04':
      case '\x06':
      case '\v':
      case '\r':
      case '\x0e':
        break;
      default:
        goto switchD_1010_0efe_caseD_2;
      }
    }
    if ((*(int *)((int)param_1 + 0x16) == 0) || (*(int *)((int)param_1 + 0x16) == 1)) {
switchD_1010_0efe_caseD_2:
      local_3 = '\x01';
    }
switchD_1010_0efe_caseD_0:
    if (local_3 != '\0') {
      puVar2 = (undefined4 *)(undefined4 *)*param_1;
      local_a = *(undefined4 *)((int)puVar2 + 2);
      cVar1 = FUN_1040_0e20(&local_6,unaff_SS,local_a);
      if (cVar1 == '\0') {
        cVar1 = FUN_13d8_0966(param_1[3]);
        if (cVar1 == '\0') {
          DAT_1610_2dff = 1;
        }
        DAT_1610_2d84 = DAT_1610_2d6a;
        return DAT_1610_2d6a;
      }
    }
  }
  switch(*(int *)(param_1 + 5) + -1) {
  case 0:
switchD_1010_0f92_caseD_0:
    puVar2 = (undefined4 *)FUN_1040_0000(param_1,param_2);
    break;
  case 1:
  case 2:
  case 3:
  case 0xb:
  case 0xc:
  case 0xd:
    puVar2 = (undefined4 *)FUN_10c0_07cc(param_1,param_2);
    break;
  case 4:
  case 5:
    puVar2 = (undefined4 *)FUN_1200_190c(param_1,param_2);
    break;
  case 6:
  case 7:
  case 8:
  case 9:
switchD_1010_0f92_caseD_6:
    puVar2 = (undefined4 *)FUN_10a0_1212(param_1,param_2);
    break;
  case 10:
switchD_1010_0f92_caseD_a:
    puVar2 = (undefined4 *)FUN_13e8_04b8(param_1,param_2);
    break;
  case 0xf:
    if (param_1[3] == 0) break;
    puVar2 = (undefined4 *)(undefined4 *)param_1[3];
    switch(*(char *)((int)puVar2 + 0xe) + -1) {
    case 0:
    case 0xc:
      goto switchD_1010_0f92_caseD_0;
    case 1:
      puVar2 = (undefined4 *)FUN_10b8_0e66(param_1,param_2);
      break;
    case 2:
      *(undefined2 *)(param_1 + 5) = 7;
      goto switchD_1010_0f92_caseD_6;
    case 4:
      goto switchD_1010_0f92_caseD_a;
    case 6:
      puVar2 = (undefined4 *)FUN_13e8_141e(param_1,param_2);
      break;
    case 7:
      puVar2 = (undefined4 *)FUN_1148_1bbe(param_1,param_2);
      break;
    case 8:
      puVar2 = (undefined4 *)FUN_1218_1010(param_1,param_2);
      break;
    case 9:
      puVar2 = (undefined4 *)FUN_13a8_05b8(param_1,param_2);
      break;
    case 0xb:
      *(undefined2 *)(param_1 + 5) = 0x11;
      goto switchD_1010_0f92_caseD_10;
    case 0xe:
      puVar2 = (undefined4 *)FUN_13b8_16c8(param_1,param_2);
    }
    break;
  case 0x10:
switchD_1010_0f92_caseD_10:
    puVar2 = (undefined4 *)FUN_12f0_036c(param_1,param_2);
  }
  if (local_a._2_2_ != 0) {
    puVar2 = (undefined4 *)FUN_1040_0c48(local_6,local_a);
  }
  return puVar2;
}


