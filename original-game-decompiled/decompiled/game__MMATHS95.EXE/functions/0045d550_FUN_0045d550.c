
/* ==== FUN_0045d550 @ 0045d550 ==== 
 * signature: undefined __stdcall FUN_0045d550(short param_1)
 * body: 0045d550-0045d57e
 */

void FUN_0045d550(short param_1)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)FUN_00451a10(param_1);
  if (puVar1 != (ushort *)0x0) {
    *puVar1 = *puVar1 & 0xfffe;
    if (*(HGDIOBJ *)(puVar1 + 1) != (HGDIOBJ)0x0) {
      DeleteObject(*(HGDIOBJ *)(puVar1 + 1));
      puVar1[1] = 0;
      puVar1[2] = 0;
    }
  }
  return;
}


