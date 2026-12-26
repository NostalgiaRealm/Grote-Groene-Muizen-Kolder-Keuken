
/* ==== FUN_00434f40 @ 00434f40 ==== 
 * signature: undefined4 __stdcall FUN_00434f40(int * param_1, int * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00434f40-00435017
 */

undefined4 FUN_00434f40(int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar1 = *(int *)(*param_1 + 8);
  if (0 < iVar1) {
    iVar5 = 0;
    do {
      puVar4 = *(undefined4 **)(*param_1 + 0x1c + iVar5);
      if (puVar4 != (undefined4 *)0x0) {
        if (*(char *)(*param_1 + 0x18) != '\0') {
          puVar4 = (undefined4 *)*puVar4;
        }
        if (((puVar4 != (undefined4 *)0x0) && (puVar4 != param_3)) &&
           (iVar3 = *(short *)(*(int *)*puVar4 + 0x20) * 0x166 + *DAT_0051a670,
           *(int *)(iVar3 + -0x146) != 0)) {
          uVar2 = FUN_0042dd10((int *)(iVar3 + -0x138),param_2);
          if ((char)uVar2 != '\0') {
            if (param_4 != (undefined4 *)0x0) {
              *param_4 = *(undefined4 *)
                          (*DAT_0051a670 + -0x146 + *(short *)(*(int *)*puVar4 + 0x20) * 0x166);
            }
            return *(undefined4 *)(*param_1 + 0x1c + iVar6 * 6);
          }
        }
      }
      iVar5 = iVar5 + 6;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  return 0;
}


