
/* ==== FUN_1148_092c @ 1148:092c ==== 
 * signature: undefined __stdcall16far FUN_1148_092c(void)
 * body: 1148:092c-1148:09ba;1148:09bc-1148:09ea
 */

void __stdcall16far FUN_1148_092c(char param_1,char *param_2,undefined2 param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar3 = (char *)param_2;
  iVar2 = *(int *)(pcVar3 + 2);
  if (0 < iVar2) {
    uVar6 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar4 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (((iVar2 <= *(int *)(iVar4 + 8)) && (0 < *(int *)(pcVar3 + 4))) &&
       (*(int *)(pcVar3 + 4) <=
        *(int *)(*(int *)(iVar2 * 0x18 + iVar4 + 8) * 0x166 + *DAT_1610_0cc8 + 0xe))) {
      iVar2 = FUN_1040_0964(0,*(undefined4 *)(pcVar3 + 2));
      if (iVar2 == 0) {
        if ((*param_2 == '\0') && (param_1 != '\0')) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        *param_2 = '\x10';
        if (bVar1) {
          FUN_13d8_05e0((undefined2 *)&DAT_1610_2a24,0x1610,*(undefined4 *)(pcVar3 + 2));
          FUN_10a0_1ee0(0xb,param_3);
        }
      }
    }
  }
  return;
}


