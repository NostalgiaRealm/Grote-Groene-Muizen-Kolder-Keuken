
/* ==== FUN_1448_216e @ 1448:216e ==== 
 * signature: undefined __stdcall16far FUN_1448_216e(void)
 * body: 1448:216e-1448:2188;1448:218a-1448:21b0;1448:21b2-1448:225e;1448:2260-1448:227c;1448:227e-1448:2307
 */

void __stdcall16far FUN_1448_216e(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    puVar1 = (undefined4 *)(param_2 + 0x30);
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x660);
  }
  *puVar1 = *param_1;
  if (*(int *)((int)(undefined4 *)param_1 + 2) == 0) {
    if (*(char *)(param_2 + 0x16fb) == '\0') {
      iVar2 = param_2 + 0x30;
    }
    else {
      iVar2 = param_2 + 0x660;
    }
    *(undefined1 *)(iVar2 + 4) = 0;
  }
  else {
    if (*(char *)(param_2 + 0x16fb) == '\0') {
      iVar2 = param_2 + 0x30;
    }
    else {
      iVar2 = param_2 + 0x660;
    }
    *(undefined1 *)(iVar2 + 4) = 0x1e;
    if (*(char *)(param_2 + 0x16fb) == '\0') {
      iVar2 = param_2 + 0x30;
    }
    else {
      iVar2 = param_2 + 0x660;
    }
    if (*(int *)(iVar2 + 2) < 1) {
      if (*(char *)(param_2 + 0x16fb) == '\0') {
        puVar3 = (undefined2 *)(param_2 + 0x30);
      }
      else {
        puVar3 = (undefined2 *)(param_2 + 0x660);
      }
      *puVar3 = 0xffff;
    }
  }
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    iVar2 = param_2 + 0x30;
  }
  else {
    iVar2 = param_2 + 0x660;
  }
  *(undefined1 *)(iVar2 + 0xd) = 0;
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    iVar2 = param_2 + 0x30;
  }
  else {
    iVar2 = param_2 + 0x660;
  }
  *(undefined2 *)(iVar2 + 8) = 1;
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    iVar2 = param_2 + 0x30;
  }
  else {
    iVar2 = param_2 + 0x660;
  }
  *(undefined2 *)(iVar2 + 10) = 1;
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    iVar2 = param_2 + 0x30;
  }
  else {
    iVar2 = param_2 + 0x660;
  }
  *(undefined1 *)(iVar2 + 5) = 0;
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    iVar2 = param_2 + 0x30;
  }
  else {
    iVar2 = param_2 + 0x660;
  }
  *(undefined1 *)(iVar2 + 0xc) = 0;
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    iVar2 = param_2 + 0x30;
  }
  else {
    iVar2 = param_2 + 0x660;
  }
  *(undefined1 *)(iVar2 + 0xe) = 0;
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    iVar2 = param_2 + 0x30;
  }
  else {
    iVar2 = param_2 + 0x660;
  }
  *(undefined1 *)(iVar2 + 6) = 0;
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    param_2 = param_2 + 0x30;
  }
  else {
    param_2 = param_2 + 0x660;
  }
  *(undefined1 *)(param_2 + 7) = 0;
  return;
}


