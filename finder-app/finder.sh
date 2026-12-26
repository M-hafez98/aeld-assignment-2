#!/bin/sh

# Usage: ./finder.sh <filesdir> <searchstr>

if [ $# -ne 2 ]
then
    echo "Usage: $0 <filesdir> <searchstr>"
    exit 1
fi

filesdir=$1
searchstr=$2

if [ ! -d "$filesdir" ]
then
    echo "Directory $filesdir does not exist"
    exit 1
fi

# Count number of files
num_files=$(find "$filesdir" -type f | wc -l)

# Count matching lines
num_matches=$(grep -R "$searchstr" "$filesdir" | wc -l)

echo "The number of files are ${num_files} and the number of matching lines are ${num_matches}"