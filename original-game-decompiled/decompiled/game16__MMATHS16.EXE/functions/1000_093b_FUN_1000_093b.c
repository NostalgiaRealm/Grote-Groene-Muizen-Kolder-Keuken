
/* ==== FUN_1000_093b @ 1000:093b ==== 
 * signature: undefined __cdecl16near FUN_1000_093b(void)
 * body: 1000:093b-1000:0971
 */

void __cdecl16near FUN_1000_093b(void)

{
  char *pcVar1;
  undefined2 *puVar2;
  char *pcVar3;
  undefined2 *puVar4;
  undefined2 unaff_ES;
  undefined4 uVar5;
  
  pcVar3 = (char *)&DAT_1610_0992;
  puVar4 = (undefined2 *)&DAT_1610_09a4;
  do {
    while (pcVar1 = pcVar3, pcVar3 = pcVar3 + 1, *pcVar1 != '\0') {
      uVar5 = (*DAT_1610_0014)();
      puVar2 = puVar4 + 1;
      *puVar4 = (int)uVar5;
      puVar4 = puVar4 + 2;
      *puVar2 = (int)((ulong)uVar5 >> 0x10);
    }
  } while (*pcVar3 != '\0');
  return;
}


