
/* ==== FUN_1200_0ad4 @ 1200:0ad4 ==== 
 * signature: undefined __stdcall16far FUN_1200_0ad4(void)
 * body: 1200:0ad4-1200:0b24;1200:0b32-1200:0b78;1200:0b7a-1200:0b82;1200:0b84-1200:0b8c;1200:0b8e-1200:0c5e;1200:0c60-1200:0ca3
 */

void __stdcall16far FUN_1200_0ad4(undefined2 param_1,int param_2,undefined2 param_3)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  uint local_a;
  int local_8;
  
  lVar2 = (long)*(int *)(param_2 + 0x2c) * (long)*(int *)(param_2 + 0x2e);
  iVar3 = FUN_1200_0aa6(param_2,param_3);
  local_8 = (int)((ulong)lVar2 >> 0x10);
  local_a = (uint)lVar2;
  bVar1 = *(byte *)(param_2 + 0xc);
  *(uint *)(param_2 + 0x36) = (uint)bVar1;
  *(uint *)(param_2 + 0x34) = (uint)bVar1;
  switch(param_1) {
  case 0:
    if (*(int *)(param_2 + 0x2e) <= *(int *)(param_2 + 0x2c)) {
      iVar3 = *(int *)(param_2 + 0x2e) / *(int *)(param_2 + 0x36);
      if (iVar3 < 1) {
        iVar3 = 1;
      }
      iVar3 = *(int *)(param_2 + 0x2c) / iVar3;
      goto LAB_1200_0b72;
    }
    iVar3 = *(int *)(param_2 + 0x2c) / *(int *)(param_2 + 0x34);
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    iVar3 = *(int *)(param_2 + 0x2e) / iVar3;
    break;
  case 1:
    goto switchD_1200_0b20_caseD_1;
  case 2:
    iVar3 = *(int *)(param_2 + 0x2c);
LAB_1200_0b72:
    *(int *)(param_2 + 0x34) = iVar3;
    goto switchD_1200_0b20_caseD_1;
  case 3:
    iVar3 = *(int *)(param_2 + 0x2e);
    break;
  case 4:
    *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) / iVar3;
  case 5:
    if ((-1 < local_8 + -1) && (*(int *)(param_2 + 0x34) < 3)) {
      *(undefined2 *)(param_2 + 0x34) = 3;
    }
    if ((-1 < (int)(local_8 - (uint)(local_a < 0x1000))) && (*(int *)(param_2 + 0x34) < 2)) {
      *(undefined2 *)(param_2 + 0x34) = 2;
    }
    if (*(int *)(param_2 + 0x34) < 1) {
      *(undefined2 *)(param_2 + 0x34) = 1;
    }
    if (*(byte *)(param_2 + 0xb) < 2) {
      *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) << 1;
    }
    iVar3 = *(int *)(param_2 + 0x34);
    break;
  default:
    goto switchD_1200_0b20_default;
  }
  *(int *)(param_2 + 0x36) = iVar3;
switchD_1200_0b20_caseD_1:
  *(undefined2 *)(param_2 + 0x30) = 0;
  *(undefined2 *)(param_2 + 0x32) = 0;
  *(int *)(param_2 + 0x38) =
       (*(int *)(param_2 + 0x2c) + *(int *)(param_2 + 0x34) + -1) / *(int *)(param_2 + 0x34);
  *(int *)(param_2 + 0x3a) =
       (*(int *)(param_2 + 0x2e) + *(int *)(param_2 + 0x36) + -1) / *(int *)(param_2 + 0x36);
  *(undefined4 *)(param_2 + 0x22) = 0x10000;
  if (*(int *)(param_2 + 0x38) < *(int *)(param_2 + 0x3a)) {
    *(undefined2 *)(param_2 + 0x26) = *(undefined2 *)(param_2 + 0x3a);
    uVar4 = *(undefined2 *)(param_2 + 0x38);
  }
  else {
    *(undefined2 *)(param_2 + 0x26) = *(undefined2 *)(param_2 + 0x38);
    uVar4 = *(undefined2 *)(param_2 + 0x3a);
  }
  *(undefined2 *)(param_2 + 0x28) = uVar4;
  FUN_1200_09ea(*(undefined2 *)(param_2 + 0x3a),*(undefined2 *)(param_2 + 0x38),param_2 + 0x56,
                param_3);
  FUN_1190_0cbe(param_2,param_3);
  *(undefined2 *)(param_2 + 0x12) = 1;
switchD_1200_0b20_default:
  return;
}


