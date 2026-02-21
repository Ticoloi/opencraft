assets_directory=assets/blocks
resources_directory=include/resources/blocks/
source_file=src/resources.c

# Clear or create the .c file and add includes
echo "// Auto-generated resource definitions" > $source_file
#echo "#include <stddef.h>" >> $source_file

for file in "$assets_directory"/*; do 
    if [ -f "$file" ]; then 
        name="${file##*/}"   # path remove
        name="${name%.*}"    # remove extension
        echo "$name"
        
        # Generate the .h file with extern declarations
        #cat > "${resources_directory}${name}.h"
        echo "extern unsigned char assets_blocks_${name}_png[];" > "${resources_directory}${name}.h"
        echo "extern unsigned int assets_blocks_${name}_png_len;" >> "${resources_directory}${name}.h"

        # Append the include directive to the .c file
        echo "#include \"resources/blocks/$name.h\"" >> $source_file

        # Append the actual definitions to the .c file
        xxd -i $file >> $source_file
        echo "" >> $source_file
    fi 
done