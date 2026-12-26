
/* ==== FUN_12a8_08a2 @ 12a8:08a2 ==== 
 * signature: undefined __stdcall16far FUN_12a8_08a2(void)
 * body: 12a8:08a2-12a8:08f8;12a8:08fa-12a8:095c;12a8:095e-12a8:09a6;12a8:09a8-12a8:09c7
 */

int __stdcall16far
FUN_12a8_08a2(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_a;
  int local_4;
  
  iVar4 = FUN_12a8_0660(0x1610);
  *param_1 = 0xffd6;
  if (iVar4 == -1) {
    return -1;
  }
  iVar2 = iVar4 * 2;
  *(undefined2 *)(iVar2 + 0x6388) = param_3;
  iVar5 = FUN_12a8_058c(param_4);
  if (iVar5 != -1) {
    *param_1 = 0xffcf;
    local_4 = -1;
    goto LAB_12a8_0998;
  }
  *param_1 = 0xffd5;
  puVar6 = (undefined4 *)(iVar4 * 4 + 0x6288);
  local_a = (undefined4 *)CONCAT22(*(undefined2 *)&DAT_1610_1e34,puVar6);
  local_4 = OPENFILE(unaff_CS,*(undefined2 *)(iVar2 + 0x6388),*puVar6);
  if (local_4 != -1) goto LAB_12a8_0998;
  uVar1 = *(uint *)((int)*local_a + 2);
  if (uVar1 == 0x21) {
LAB_12a8_0990:
    *param_1 = 0xffcf;
  }
  else {
    if (uVar1 < 0x22) {
      bVar3 = (byte)uVar1;
      if (bVar3 == 5) {
        *param_1 = 0xffca;
        goto LAB_12a8_0998;
      }
      if (bVar3 < 6) {
        if (bVar3 == 3) {
          *param_1 = 0xff88;
          goto LAB_12a8_0998;
        }
        if (bVar3 == 4) {
          *param_1 = 0xffd6;
          goto LAB_12a8_0998;
        }
      }
      else {
        if (bVar3 == 0x13) {
          *param_1 = 0xffd4;
          goto LAB_12a8_0998;
        }
        if (bVar3 == 0x20) goto LAB_12a8_0990;
      }
    }
    *param_1 = 0xffd5;
  }
LAB_12a8_0998:
  if (local_4 == -1) {
    FUN_12a0_0a26(iVar4);
    return -1;
  }
  *(int *)(iVar2 + 0x6108) = local_4;
  *param_1 = 0;
  return iVar4;
}


