
/* ==== FUN_1258_11f0 @ 1258:11f0 ==== 
 * signature: undefined __stdcall16far FUN_1258_11f0(void)
 * body: 1258:11f0-1258:126a
 */

void __stdcall16far FUN_1258_11f0(long param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  if (param_1 != 0) {
    param_1 = param_1 + -1;
    if (*(int *)0x87be != param_1) {
      FUN_1058_0bd6((int)param_1);
    }
    uVar3 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x87a4 >> 0x10);
    iVar2 = (int)*(undefined4 *)*(undefined4 *)0x87a4;
    uVar1 = *(undefined2 *)((int)param_1 * 0x16 + iVar2 + 0x26);
    local_4 = *(undefined2 *)((int)param_1 * 0x16 + iVar2 + 0x28);
    local_e = 2;
    local_a = 0;
    iVar2 = 1;
    local_6 = uVar1;
    do {
      FUN_11e0_0bba(&local_e,unaff_SS,iVar2 + -1,uVar1,local_4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 6);
  }
  return;
}


