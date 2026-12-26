
/* ==== FUN_0041d390 @ 0041d390 ==== 
 * signature: undefined4 __stdcall FUN_0041d390(void)
 * body: 0041d390-0041d3d6
 */

undefined4 FUN_0041d390(void)

{
  uint uVar1;
  _MEMORY_BASIC_INFORMATION local_40;
  _SYSTEM_INFO local_24;
  
  VirtualQuery(&local_40,&local_40,0x1c);
  GetSystemInfo(&local_24);
  if ((_MEMORY_BASIC_INFORMATION *)((int)local_40.AllocationBase + local_24.dwPageSize) < &local_40)
  {
    uVar1 = (int)&local_40 - (int)((int)local_40.AllocationBase + local_24.dwPageSize);
  }
  else {
    uVar1 = 0;
  }
  return CONCAT31(0xf,'\x01' - (4000 < uVar1));
}


