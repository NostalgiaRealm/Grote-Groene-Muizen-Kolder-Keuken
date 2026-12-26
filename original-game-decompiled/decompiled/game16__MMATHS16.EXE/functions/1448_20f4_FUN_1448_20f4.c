
/* ==== FUN_1448_20f4 @ 1448:20f4 ==== 
 * signature: undefined __stdcall16far FUN_1448_20f4(void)
 * body: 1448:20f4-1448:2130;1448:2132-1448:2146;1448:2148-1448:216d
 */

void __stdcall16far FUN_1448_20f4(undefined2 *param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    iVar1 = param_2 + 0x30;
  }
  else {
    iVar1 = param_2 + 0x660;
  }
  local_4 = param_3;
  if (*(char *)(iVar1 + 4) < '\x01') {
    puVar2 = (undefined2 *)FUN_1010_0024(local_6,0);
    uVar3 = *puVar2;
    uVar4 = puVar2[1];
  }
  else {
    if (*(char *)(param_2 + 0x16fb) == '\0') {
      puVar2 = (undefined2 *)(param_2 + 0x30);
    }
    else {
      puVar2 = (undefined2 *)(param_2 + 0x660);
    }
    uVar3 = *puVar2;
    uVar4 = puVar2[1];
  }
  *param_1 = uVar3;
  ((undefined2 *)param_1)[1] = uVar4;
  return;
}


