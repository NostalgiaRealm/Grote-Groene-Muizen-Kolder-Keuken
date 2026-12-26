
/* ==== FUN_1510_01b2 @ 1510:01b2 ==== 
 * signature: undefined __stdcall16far FUN_1510_01b2(void)
 * body: 1510:01b2-1510:0236;1510:0238-1510:0248
 */

int __stdcall16far FUN_1510_01b2(undefined4 param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  char cVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined4 local_18;
  long local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  long *local_6;
  
  local_c = param_1;
  local_10 = 1;
  local_18 = 1;
  local_8 = *(int *)((int)*(undefined4 *)*(undefined4 *)0x8864 + 8);
  iVar6 = 0;
  if (0 < local_8) {
    iVar5 = 0;
    do {
      puVar2 = (undefined4 *)*(undefined4 *)0x8864;
      uVar1 = *(undefined2 *)((int)(undefined4 *)puVar2 + 2);
      plVar4 = (long *)((int)*puVar2 + iVar5 + 0x14);
      local_6 = (long *)CONCAT22((int)((ulong)*puVar2 >> 0x10),plVar4);
      if (*plVar4 != 0) {
        local_14 = *plVar4;
        cVar3 = FUN_11d8_0d18(0,&local_18,unaff_SS,&local_10,unaff_SS);
        if (cVar3 != '\0') {
          return iVar6;
        }
      }
      iVar5 = iVar5 + 0x10;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_8);
  }
  return -1;
}


