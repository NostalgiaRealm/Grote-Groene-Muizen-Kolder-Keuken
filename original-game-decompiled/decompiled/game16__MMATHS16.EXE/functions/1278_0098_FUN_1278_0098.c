
/* ==== FUN_1278_0098 @ 1278:0098 ==== 
 * signature: undefined __stdcall16far FUN_1278_0098(void)
 * body: 1278:0098-1278:0128;1278:012a-1278:0166;1278:0168-1278:017d
 */

undefined2 __stdcall16far FUN_1278_0098(uint param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_e [4];
  undefined4 local_a;
  undefined2 local_4;
  
  local_4 = param_3;
  *(undefined2 *)&DAT_1610_0818 = 0;
  if ((param_1 & 1) == 0) {
    FUN_1010_0d76(local_e,unaff_SS,&local_a,unaff_SS,*param_2);
    if ((param_1 & 2) != 0) {
      uVar2 = (undefined2)((ulong)local_a >> 0x10);
      iVar1 = (int)local_a;
      if (*(long *)(iVar1 + 4) == 0) {
        *(undefined4 *)(iVar1 + 4) = 1;
      }
      if (*(long *)(iVar1 + 8) == 0) {
        *(undefined4 *)(iVar1 + 8) = 1;
      }
      if ((*(int *)0x1dc == 0) || (*(int *)&DAT_1610_0678 == 0)) {
        uVar2 = CREATEDC(0x1010,local_a,0,0);
      }
      else {
        uVar2 = *(undefined2 *)&DAT_1610_0678;
      }
      *(undefined2 *)&DAT_1610_07fc = uVar2;
      FUN_1270_02c8(1,uVar2,*(undefined2 *)&DAT_1610_07f6);
      *(undefined2 *)((int)*param_2 + 0x34) = *(undefined2 *)&DAT_1610_07fc;
      *(undefined2 *)&DAT_1610_0818 = 1;
      goto LAB_1278_0174;
    }
    uVar2 = FUN_1148_0000();
  }
  else if (*(int *)&DAT_1610_07f6 == *(int *)&DAT_1610_05b0) {
    uVar2 = *(undefined2 *)&DAT_1610_05b2;
  }
  else {
    uVar2 = *(undefined2 *)&DAT_1610_0610;
  }
  *(undefined2 *)&DAT_1610_07fc = uVar2;
LAB_1278_0174:
  return *(undefined2 *)&DAT_1610_07fc;
}


