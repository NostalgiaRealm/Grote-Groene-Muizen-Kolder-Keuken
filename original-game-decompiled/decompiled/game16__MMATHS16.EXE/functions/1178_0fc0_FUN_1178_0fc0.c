
/* ==== FUN_1178_0fc0 @ 1178:0fc0 ==== 
 * signature: undefined __cdecl16far FUN_1178_0fc0(void)
 * body: 1178:0fc0-1178:1029
 */

void __cdecl16far FUN_1178_0fc0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (0 < *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8)) {
    iVar1 = 0x18;
    do {
      *(undefined2 *)
       (*(int *)(iVar1 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166 + *DAT_1610_0cc8 + 6) = 0;
      iVar1 = iVar1 + 0x18;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8));
  }
  DAT_1610_27d2 = 1;
  DAT_1610_27ce = 0;
  return;
}


