
/* ==== FUN_1150_0f4c @ 1150:0f4c ==== 
 * signature: undefined __stdcall16far FUN_1150_0f4c(void)
 * body: 1150:0f4c-1150:0f6e;1150:0f70-1150:0f92
 */

void __stdcall16far FUN_1150_0f4c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(char *)(iVar2 + 0x1b) == '\x01') && (*(int *)(iVar2 + 0x2e) < 0x1f)) {
    *(undefined2 *)(iVar2 + 0x2e) = 0x1f;
    iVar1 = *(int *)(iVar2 + 0x26) + 0x1f;
  }
  else {
    if (*(char *)(iVar2 + 0x1b) == '\0') {
      return;
    }
    if (1 < *(int *)(iVar2 + 0x2e)) {
      return;
    }
    *(undefined2 *)(iVar2 + 0x2e) = 2;
    iVar1 = *(int *)(iVar2 + 0x26) + 2;
  }
  *(int *)(iVar2 + 0x2a) = iVar1;
  return;
}


