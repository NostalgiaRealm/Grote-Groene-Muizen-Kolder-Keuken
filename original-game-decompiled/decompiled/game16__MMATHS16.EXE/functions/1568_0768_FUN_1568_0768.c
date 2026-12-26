
/* ==== FUN_1568_0768 @ 1568:0768 ==== 
 * signature: undefined __stdcall16far FUN_1568_0768(void)
 * body: 1568:0768-1568:07e1
 */

uint __stdcall16far FUN_1568_0768(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint in_AX;
  uint uVar4;
  undefined2 unaff_SS;
  
  if (*(char *)((int)*(undefined4 *)&DAT_1610_29f8 + 0x16fb) == '\0') {
    uVar4 = in_AX & 0xff00;
  }
  else {
    if ((int)param_1[1] < 1) {
      *param_1 = 0xffff;
    }
    iVar1 = *(int *)&DAT_1610_29f8;
    uVar2 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_29f8 + 2);
    uVar3 = param_1[1];
    *(undefined2 *)(iVar1 + 0x660) = *param_1;
    *(undefined2 *)(iVar1 + 0x662) = uVar3;
    *(undefined1 *)(iVar1 + 0x666) = 0;
    *(undefined1 *)(iVar1 + 0x667) = 0;
    *(undefined1 *)(iVar1 + 0x664) = 0x1e;
    *(undefined2 *)(iVar1 + 0x668) = 1;
    *(undefined2 *)(iVar1 + 0x66a) = 1;
    *(undefined1 *)(iVar1 + 0x665) = 0;
    *(undefined1 *)(iVar1 + 0x66c) = 0;
    *(undefined1 *)(iVar1 + 0x66d) = 0;
    *(undefined1 *)(iVar1 + 0x66e) = 0;
    uVar4 = CONCAT11((char)((uint)(iVar1 + 0x660) >> 8),1);
  }
  return uVar4;
}


