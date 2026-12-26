
/* ==== FUN_13a0_180e @ 13a0:180e ==== 
 * signature: undefined __stdcall16far FUN_13a0_180e(void)
 * body: 13a0:180e-13a0:1878
 */

void __stdcall16far FUN_13a0_180e(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  int local_6;
  undefined2 uStack_4;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x10);
  uStack_4 = (undefined2)((ulong)uVar1 >> 0x10);
  local_6 = (int)uVar1;
  if (*(char *)(local_6 + 0x16ec) != '\0') {
    FUN_14e0_0654();
    FUN_1040_0c48(2,*(undefined4 *)(local_6 + 0x16e8));
    *(undefined1 *)(local_6 + 0x16ec) = 0;
    *(undefined2 *)(local_6 + 0x16e6) = 0;
    *(undefined4 *)(local_6 + 0x16de) = DAT_1610_2a60;
    *(undefined4 *)(local_6 + 0x16e2) = DAT_1610_2a64;
    puVar2 = (undefined4 *)FUN_1010_0024(local_a,0);
    FUN_14e0_0380(0,*puVar2);
  }
  return;
}


