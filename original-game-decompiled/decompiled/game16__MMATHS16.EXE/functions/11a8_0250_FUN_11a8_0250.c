
/* ==== FUN_11a8_0250 @ 11a8:0250 ==== 
 * signature: undefined __stdcall16far FUN_11a8_0250(void)
 * body: 11a8:0250-11a8:02c0;11a8:02c2-11a8:0326;11a8:0328-11a8:0338
 */

int __stdcall16far FUN_11a8_0250(undefined4 *param_1,long param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  bool bVar3;
  undefined2 unaff_SS;
  long lVar4;
  long local_10;
  undefined4 local_c;
  undefined2 local_6;
  int local_4;
  
  uVar1 = *(undefined2 *)(param_3 + 0xe);
  local_6 = *(undefined2 *)(param_3 + 0x10);
  local_4 = FUN_1078_1ce4(*(undefined4 *)(param_3 + 0x5e),uVar1,local_6);
  if (local_4 != 0) {
    return local_4;
  }
  local_4 = FUN_10c8_0a54(&local_10,unaff_SS,param_3,param_4);
  if (local_4 != 0) {
    return local_4;
  }
  *param_1 = local_c;
  if (local_10 != 0x52494658) {
    lVar4 = FUN_1148_1aae(local_10);
    if (lVar4 != 0x52494658) {
      return 0xc9;
    }
    *(undefined1 *)(param_3 + 0x6a) = 1;
  }
  local_4 = FUN_10c8_1548(8,uVar1,local_6);
  if (local_4 == 0) {
    iVar2 = FUN_1078_19ca(4,&local_10,unaff_SS,*(undefined4 *)(param_3 + 0xe));
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*(char *)(param_3 + 0x6a) != '\0') {
      local_10 = FUN_1148_1aae(local_10);
    }
    if ((param_2 == 0) || (local_10 == param_2)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      return 0xc9;
    }
    return 0;
  }
  return local_4;
}


