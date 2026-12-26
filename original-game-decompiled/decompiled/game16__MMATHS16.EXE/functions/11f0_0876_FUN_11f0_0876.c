
/* ==== FUN_11f0_0876 @ 11f0:0876 ==== 
 * signature: undefined __stdcall16far FUN_11f0_0876(void)
 * body: 11f0:0876-11f0:088e;11f0:0890-11f0:08f6;11f0:08f8-11f0:0900;11f0:0902-11f0:0909
 */

undefined2 __stdcall16far FUN_11f0_0876(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  if (piVar2[1] != 0x100) {
    return 0;
  }
  piVar3 = (int *)((int)(undefined4 *)&DAT_1610_04d0 + 2);
  piVar4 = piVar2;
  do {
    if (((piVar3[1] ^ piVar4[3]) & 0xffU) != 0 || *piVar3 != piVar4[2]) {
      return 0;
    }
    piVar3 = piVar3 + 2;
    piVar4 = piVar4 + 2;
  } while (piVar3 < (int *)((int)(undefined4 *)&DAT_1610_04ee + 1));
  iVar1 = 0xf8;
  piVar4 = (int *)((char *)s_KERNEL_1610_04fe + 4);
  piVar2 = piVar2 + 0x1f2;
  do {
    if (((piVar4[1] ^ piVar2[1]) & 0xffU) != 0 || *piVar4 != *piVar2) {
      return 0;
    }
    piVar4 = piVar4 + 2;
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x100);
  return 1;
}


