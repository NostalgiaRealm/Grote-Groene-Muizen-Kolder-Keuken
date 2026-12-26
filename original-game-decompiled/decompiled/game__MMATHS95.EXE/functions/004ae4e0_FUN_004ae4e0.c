
/* ==== FUN_004ae4e0 @ 004ae4e0 ==== 
 * signature: undefined __stdcall FUN_004ae4e0(int param_1)
 * body: 004ae4e0-004ae522
 */

void FUN_004ae4e0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x16fb) != '\0') {
    *(undefined1 *)(param_1 + 0x16fc) = 1;
    uVar1 = FUN_00429ae0(0,*(uint **)(param_1 + 0xc),(short *)(param_1 + 0x648),
                         (short *)(param_1 + 0xc78),0x4b0);
    if ((short)uVar1 != 0) {
      *(undefined1 *)(param_1 + 0x16fd) = 1;
    }
  }
  return;
}


