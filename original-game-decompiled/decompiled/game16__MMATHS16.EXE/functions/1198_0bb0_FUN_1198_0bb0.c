
/* ==== FUN_1198_0bb0 @ 1198:0bb0 ==== 
 * signature: undefined __stdcall16far FUN_1198_0bb0(void)
 * body: 1198:0bb0-1198:0c00;1198:0c02-1198:0c14;1198:0c16-1198:0c23
 */

undefined2 __stdcall16far FUN_1198_0bb0(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  if (0 < (int)param_1) {
    iVar1 = (int)param_1 >> 0xf;
    uVar3 = (undefined2)((ulong)*DAT_1610_0cc8 >> 0x10);
    iVar2 = (int)*DAT_1610_0cc8;
    if ((iVar1 <= *(int *)(iVar2 + 10)) &&
       ((iVar1 < *(int *)(iVar2 + 10) || (param_1 <= *(uint *)(iVar2 + 8))))) {
      if ((*(uint *)(iVar2 + 8) == param_1) && (*(int *)(iVar2 + 10) == iVar1)) {
        FUN_1238_088a();
        FUN_10c8_040a(param_1 - 1,(int)(param_1 - 1) >> 0xf,DAT_1610_0cc8);
        FUN_10f8_0000();
        return local_4;
      }
      *(undefined4 *)(param_1 * 0x166 + iVar2 + -0x14e) = 0;
      return local_4;
    }
  }
  return 0xffff;
}


